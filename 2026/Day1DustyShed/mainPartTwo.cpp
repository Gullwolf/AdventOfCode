/**
 * Created by George on 01/12/2026.
 * 172 1
 * 869 1
 * 961 2
 * 143638748
 */
#include <iostream>
#include <vector>
#include <fstream>
#include <map>
#include <set>

int main() {
    std::ifstream input("./input.txt");
    std::vector<int> inputs;
    std::map<int, int> inputMap;
    int i;
    while (input >> i) {
        inputs.push_back(i);
    }
    input.close();

    std::set<int> inputSet(inputs.begin(), inputs.end());
    inputMap.insert(inputMap.begin(), inputMap.end());

    for (int e : inputs) {
        inputMap[e] = inputMap[e] + 1;
    }

    std::pair<int, int> one = {
        inputMap.begin()->first,
        inputMap.begin()->second
    };

    auto it = std::next(inputMap.begin());

    std::pair<int, int> two = {it->first, it->second};

    ++it;

    std::pair<int, int> three = {it->first, it->second};

    ++it;

    for (; it != inputMap.end(); ++it) {
        const auto& m = *it;

        if (m.second < one.second) {
            three = two;
            two = one;
            one = {m.first, m.second};
        }
        else if (m.second < two.second) {
            three = two;
            two = {m.first, m.second};
        }
        else if (m.second < three.second) {
            three = {m.first, m.second};
        }
    }

    std::cout << one.first << " " << one.second << std::endl;
    std::cout << two.first << " " << two.second << std::endl;
    std::cout << three.first << " " << three.second << std::endl;

    std::cout << one.first * two.first * three.first << std::endl;

    return 0;
}

