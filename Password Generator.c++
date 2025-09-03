#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

std::string generatePassword(int length, bool useUpper, bool useLower, bool useDigits, bool useSpecial) {
    const std::string upperCase = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    const std::string lowerCase = "abcdefghijklmnopqrstuvwxyz";
    const std::string digits = "0123456789";
    const std::string specialChars = "!@#$%^&*()-_=+[]{};:,.<>/?";
    
    std::string allChars;
    std::string password;
    
    if (useUpper) allChars += upperCase;
    if (useLower) allChars += lowerCase;
    if (useDigits) allChars += digits;
    if (useSpecial) allChars += specialChars;
    
    if (allChars.empty()) {
        return "Error: No character set selected!";
    }
    
    std::srand(std::time(0));
    for (int i = 0; i < length; ++i) {
        password += allChars[std::rand() % allChars.length()];
    }
    
    return password;
}

int main() {
    int length;
    char choice;
    bool useUpper, useLower, useDigits, useSpecial;
    
    std::cout << "=== Password Generator ===\n";
    std::cout << "Enter password length: ";
    std::cin >> length;
    
    std::cout << "Include uppercase letters? (y/n): ";
    std::cin >> choice;
    useUpper = (choice == 'y' || choice == 'Y');
    
    std::cout << "Include lowercase letters? (y/n): ";
    std::cin >> choice;
    useLower = (choice == 'y' || choice == 'Y');
    
    std::cout << "Include digits? (y/n): ";
    std::cin >> choice;
    useDigits = (choice == 'y' || choice == 'Y');
    
    std::cout << "Include special characters? (y/n): ";
    std::cin >> choice;
    useSpecial = (choice == 'y' || choice == 'Y');
    
    std::string password = generatePassword(length, useUpper, useLower, useDigits, useSpecial);
    std::cout << "\nGenerated Password: " << password << std::endl;
    
    return 0;
}