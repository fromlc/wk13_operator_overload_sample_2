//------------------------------------------------------------------------------
// wk13_operator_overload_sample_2.cpp
//------------------------------------------------------------------------------
#include <iostream>

class Car
{
public:
    unsigned topSpeed;
    unsigned year;
    float mpg;

    Car() : topSpeed(0), year(0), mpg(0) { }

    // if (car1 == car2) 
    bool operator==(Car& rhs)
    {
        return year == rhs.year;

        //if (year == rhs.year)
        //    return true;

        //return false;
    }

    // if (car1 != car2) 
    bool operator!=(Car& rhs)
    {
        return year != rhs.year;
    }

    // if (car1 < rhsCar) 
    bool operator<(Car& rhsCar)
    {
        return this->year < rhsCar.year;
        return year < rhsCar.year;
    }
};

//------------------------------------------------------------------------------
// wk13_operator_overload_sample_2.cpp
//------------------------------------------------------------------------------
int main()
{
    Car car1, car2;
    car1.year = 1999;
    car2.year = 2019;

    if (car1 == car2)
        std::cout << "car1 == car2\n";

    if (car1 != car2)
        std::cout << "car1 != car2\n";

    if (car1 < car2)
        std::cout << "car1 < car2\n";



    std::cout << "Hello World!\n";
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
