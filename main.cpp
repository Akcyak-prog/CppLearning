#include <iostream>

int main() {
    constexpr auto lang = "C++";

    std::cout << "Hello and welcome to " << lang << "!\n";

    for (int i = 1; i <= 5; i++) { //цикл для
        std::cout << "i = " << i << std::endl;
    }

    return 0;
}
// Testing Git