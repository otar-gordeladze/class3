#ifndef RATIONAL_H
#define RATIONAL_H
#include <ostream>


class Rational {
public:
    Rational(int num = 0, int den = 1); // default constructor
    
    void set(int num, int den); // sets numerator and denominator
    int num() const; // gets numerator
    int den() const; // gets denominator
    void set_num(int num); // sets numerator
    void set_den(int den); // sets denominator
    Rational operator+(const Rational &rhs) const; // rhs - Right Hand Side - right operand
    Rational operator-(const Rational &rhs) const;
    void print() const; // prints number to console
    Rational(double r); 
    operator double();
    // friend std::ostream &operator<<(std::ostream &str, Rational &rhs);
    


private:
    int num_, den_;
};


#endif // UTILS_H


