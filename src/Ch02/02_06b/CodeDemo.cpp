// Learning C++ 
// Exercise 02_06
// Preprocessor directives, by Eduardo Corpeño 

#include <iostream>
#include <string>
#include <cstdint>

#define CAPACITY 5000
#define DEBUG //Doesn't need a value if assigned to an ifdef directive

int main(){
    int32_t large = CAPACITY;
    uint8_t small = 37;
#ifdef DEBUG //This will only compile if the macro if defined
    std::cout << "About to perform the addition" << std::endl;
#endif
    large += small; //large = large + small
    std::cout << "The large integer is " << large << std::endl;

    std::cout << std::endl << std::endl;
    return (0);
}
