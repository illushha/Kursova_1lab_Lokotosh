#include <iostream>
#include "calculator.h"

int main()
{
    Calculator calc;

    double a = 4.2, b = 2.8;

    std::cout << "Add: " << calc.Add(a, b) << std::endl;
    std::cout << "Sub: " << calc.Sub(a, b) << std::endl;
    std::cout << "Mul: " << calc.Mul(a, b) << std::endl;

    return 0;
}
