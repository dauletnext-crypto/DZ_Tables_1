#include <iostream>
#include <string>

int simple_string_hash(const std::string& str) {
    int hash_value = 0;
    for (char ch : str) {
        hash_value += static_cast<int>(ch);
    }
    return hash_value;
}

int main() {
    std::string user_input;
    while (true) {
        std::cout << "Enter a string: ";
        if (!std::getline(std::cin, user_input)) {
            break;
        }
        int current_hash = simple_string_hash(user_input);
        std::cout << "Naive hash of the string " << user_input << " = " << current_hash << std::endl;
        if (user_input == "exit") {
            break;
        }
    }
    return 0;
}
