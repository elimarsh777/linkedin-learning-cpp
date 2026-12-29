// Learning C++ 
// Challenge 01_03
// Console Interaction, by Eduardo Corpeño 

#include <iostream>
#include <string>

int main(){
    /*std::string str;
    std::cin >> str;
    std::cout << str;

    std::cout << std::endl << std::endl;
    return (0);
    This is the previous code that was used to teach cin 

    The challenge presented is to write a script that asks for a user's name and then prints something out using their name */
    std::string str;
    std::cout << "What is your name? ";
    std::cin >> str;
    std::cout << "Nice to meet you, " << str << "!" << std::endl;

    std::cout << std::endl << std::endl;
    return(0);
}
