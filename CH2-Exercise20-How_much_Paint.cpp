/*File Name: CH2-Exercise20-How_much_Paint.cpp
Programmer: Sean G
Requirements:
Calculate the total area to paint, and the gallons needed and display the result*/

#include <iostream>
using namespace std;

int main()
{
	const double coverage_per_gallon = 340.0;
	const double height_of_fence = 6.0;
	const double length_of_fence = 100.0;
	const int coats = 2;

	double area = height_of_fence * length_of_fence * coats;

	double gallons_needed = area / coverage_per_gallon;

	cout << "you will need approximately: " << gallons_needed << " gallons of paint\n";
}


