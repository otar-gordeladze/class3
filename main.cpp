#include <iostream>
#include "rational.h"

using namespace std;

int main()
{
    Rational quarter(1, 4);
    Rational one_third(1, 3);

    Rational add_result, sub_result;
    // add_result = one_third + quarter;
    // sub_result = one_third - quarter;
    Rational p = one_third / quarter;
    // one_third.print(); std::cout << " + "; quarter.print(); std::cout << " = "; add_result.print(); std::cout << std::endl;
    // one_third.print(); std::cout << " - "; quarter.print(); std::cout << " = "; sub_result.print(); std::cout << std::endl;
    cout<< p << endl;
    return 0;
}