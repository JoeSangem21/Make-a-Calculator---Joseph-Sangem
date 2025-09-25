/**
 * Joseph Sangem
 * Make a Calculator
 * Academy For Computer and Information Sciences
 * September 25, 2025
 * EXTRA 
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
int number1;
int number2;
cout << "Enter your first number: " << endl;
cin >> number1;
//Enter the first number;

cout << "Enter your second number: " << endl;
cin >> number2;
//Enter the second number;

cout << "The sum of your two numbers is : " << number1 + number2 << endl;
cout << "The difference between your two numbers is: " << number1 - number2 << endl;
cout << "The product of your two numbers is: " << number1 * number2 << endl;
cout << "The quotient of your two numbers is: " << number1 / number2 << endl;
cout << "The remainder of your two numbers divided is: " << number1 % number2 << endl;
cout << "Your first number incremented by 1 is: " << number1++ << endl;
cout << "Your second number decremented by 1 is: " << number2-- << endl;
//All of the statements with the numbers printed out

}