// /**
// * Created by George on 03/12/2026.
//  */
//
// #include <fstream>
// #include <iostream>
// #include <vector>
//
// int r(char destination){
//     switch (destination){
//         case 'r':
//             return 6;
//             break;
//         case 'o':
//             return 1;
//             break;
//         case 'y':
//             return 2;
//             break;
//         case 'g':
//             return 3;
//             break;
//         case 'b':
//             return 4;
//             break;
//         case 'v':
//             return 5;
//             break;
//         default:
//             break;
//     }
// }
//
// int o(char destination){
//     switch (destination){
//         case 'r':
//             return 5;
//             break;
//         case 'o':
//             return 6;
//             break;
//         case 'y':
//             return 1;
//             break;
//         case 'g':
//             return 2;
//             break;
//         case 'b':
//             return 3;
//             break;
//         case 'v':
//             return 4;
//             break;
//         default:
//             break;
//     }
// }
//
// int y(char destination){
//     switch (destination){
//         case 'r':
//             return 4;
//             break;
//         case 'o':
//             return 5;
//             break;
//         case 'y':
//             return 6;
//             break;
//         case 'g':
//             return 1;
//             break;
//         case 'b':
//             return 2;
//             break;
//         case 'v':
//             return 3;
//             break;
//         default:
//             break;
//     }
// }
//
// int g(char destination){
//     switch (destination){
//         case 'r':
//             return 3;
//             break;
//         case 'o':
//             return 4;
//             break;
//         case 'y':
//             return 5;
//             break;
//         case 'g':
//             return 6;
//             break;
//         case 'b':
//             return 1;
//             break;
//         case 'v':
//             return 2;
//             break;
//         default:
//             break;
//     }
// }
//
// int b(char destination){
//     switch (destination){
//         case 'r':
//             return 2;
//             break;
//         case 'o':
//             return 3;
//             break;
//         case 'y':
//             return 4;
//             break;
//         case 'g':
//             return 5;
//             break;
//         case 'b':
//             return 6;
//             break;
//         case 'v':
//             return 1;
//             break;
//         default:
//             break;
//     }
// }
//
// int v(char destination){
//     switch (destination){
//         case 'r':
//             return 1;
//             break;
//         case 'o':
//             return 2;
//             break;
//         case 'y':
//             return 3;
//             break;
//         case 'g':
//             return 4;
//             break;
//         case 'b':
//             return 5;
//             break;
//         case 'v':
//             return 6;
//             break;
//         default:
//             break;
//     }
// }
//
// int main(){
//     std::ifstream input("./input.txt");
//     std::vector<char> inputs;
//     int result = 0;
//     char i;
//     char current = 'r';
//
//     while (input >> i) {
//         inputs.push_back(i);
//     }
//     input.close();
//     for (auto j : inputs){
//         switch (current){
//             case 'r':
//                 result += r(j);
//                 current = j;
//                 break;
//             case 'o':
//                 result += o(j);
//                 current = j;
//                 break;
//             case 'y':
//                 result += y(j);
//                 current = j;
//                 break;
//             case 'g':
//                 result += g(j);
//                 current = j;
//                 break;
//             case 'b':
//                 result += b(j);
//                 current = j;
//                 break;
//             case 'v':
//                 result += v(j);
//                 current = j;
//                 break;
//             default:
//                 break;
//         }
//     }
//
//     std::cout << result << std::endl;
//
//     return 0;
// }
