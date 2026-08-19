#include <iostream>
int main(){
// Lesson 3: Learning Constants

    // The const keyword is used to declare a constant variable, which means its value cannot be changed after initialization.
    double pi = 3.14159; // This is a regular variable
    double radius = 10;
    double circumference = 2 * pi * radius;

    // Now, let's declare pi as a constant
    const double PI = 3.14159; // This is a constant variable
    double circumferenceWithConst = 2 * PI * radius;

    

    std::cout << circumference << "cm";
    std::cout << circumferenceWithConst << "cm";
}    