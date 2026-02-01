/*
Your Name: David Croisant
Program: HelloWorld
Summary: Take input and print a greeting
*/

#include <iostream>

int main() {
    std::string input;

    // Prompt the user for their name and feed to the input variable
    std::cout << "Enter your full name (First Last):";
    std::getline(std::cin, input);

    // Find the space char and split string into 2 names
    size_t spaceChar = input.find(' ');
    std::string firstName = input.substr(0,spaceChar);
    std::string lastName = input.substr(spaceChar +1);

    // Print output
    std::cout << "Hello World! " << lastName << ", " << firstName << "\n";

    return 0;
}
