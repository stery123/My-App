#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "What is your name? ";
    if (!std::getline(std::cin, name) || name.empty()) {
        std::cout << "No name given.\n";
        return 1;
    }
    std::cout << "Hello, " << name << "! This program was compiled on your device.\n";
    return 0;
}
