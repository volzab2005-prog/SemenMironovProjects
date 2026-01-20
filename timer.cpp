#include <iostream>

int a = 3;

int main() {
    std::cout << a << "\n";
    a--;
    std::cout << a << "\n";
    a--;
    std::cout << a << "\n";
    a--;
    if(a==0) {
        std::cout << "BOOM";
    }

    return 0;
}
