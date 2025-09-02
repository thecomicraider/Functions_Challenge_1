//James Morales 9/1/25 Lab Activities: User Defined Functions
#include <iostream>
#include <cmath>
using namespace std;

//the following code is to "declare" (think I am using that term wrong) the calculations that
//need to take place

double calculateArea(const double radius) {
    return M_PI * radius * radius;
}
double calculateArea(const double length,const double width) {
    return length * width;
}
double calculatePerimeter(const double length,const double width) {
    return 2 * (length + width);
}
double calculatePerimeter(const double radius) {
    return 2 * (M_PI * radius);
}


int main() {
    double length;
    double width;
    double radius;

    int i;
//the above code is setting the integers or measuremnents that will be input

    std::cout << "Enter measurements: ";
    std::cin >> length >> width >> radius;
//the above code is the output that will first appear requiring the user to input

    std::cout << "Choose from the following: " << std::endl;
    std::cout << "1: Find Area of a Rectangle: " << std::endl;
    std::cout << "2: Find Perimeter of a Rectangle: " << std::endl;
    std::cout << "3: Find Area of a Circle: " << std::endl;
    std::cout << "4: Find Perimeter of a Circle: " << std::endl;
    std::cout << "5: Exit " << std::endl;
//the above code is the options that the user will see once measurements have been input

    //the code below will be setting all the outputs for what the user inputs
    for (i = 0; i < 6; i++) {
        std::cin >> i;
        if (i == 1) {

            std::cout << "Area of a Rectangle: " << calculateArea(length, width) << std::endl;

        }
        else if (i == 2) {

            std::cout << "Perimeter of a Rectangle: " << calculatePerimeter(length, width) << std::endl;

        }
        else if (i == 3) {

            std::cout << "Area of a Circle: " << calculateArea(radius) << std::endl;

        }
        else if (i == 4) {

            std::cout << "Perimeter of a Circle: " << calculatePerimeter(radius) << std::endl;

        }
        else if (i == 5) {
            std::cout << "Goodbye." << std::endl;
            return 0;
        }
    }
    return 0;
}