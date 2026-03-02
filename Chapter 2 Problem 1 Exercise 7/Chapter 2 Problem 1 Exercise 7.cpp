/*This is a program that will show the rise of the ocean level over the next 5, 7, and 10 years.
 Chapter 2 Problem 1 Exercise 7
 Bishop Brandstetter 
 3/6/2026
 */

#include <iostream>
using namespace std;

int main()
{
	double rate; // stores the rising rate   
	rate = 1.5;
		cout << "Ocean level rise in 5 years: " << rate * 5 << "mm"<< endl; // This multiplies the rate by 5 years displaying the result of 7.5
		cout << "Ocean level rise in 7 years: " << rate * 7 << "mm"<< endl; // This multiplies the rate by 7 years displaying the result of 10.5
		cout << "Ocean level rise in 10 years: " << rate * 10 << "mm"; // This multiplies the rate by 10 years displaying the result of 15.0

		return 0;
}