/*File Name: CH2-Exercise20-How_much_Paint.cpp
Programmer: Sean G
Requirements:
Calculate the total area to paint, and the gallons needed and display the result*/

#include <iostream>
using namespace std;

double coverage_per_gallon, height_of_fence, length_of_fence;

int main()
{
	cout << "Please enter the coverage per gallon: "; //const double coverage_per_gallon = 340.0;
		cin >> coverage_per_gallon;
	cout << "Please enter the height of the fence: "; //const double height_of_fence = 6.0;
		cin >> height_of_fence;
		cout << "Please enter the length of the fence: "; //const double length_of_fence = 100.0;
		cin >> length_of_fence;

	const int coats = 2;

	double area = height_of_fence * length_of_fence * coats;

	double gallons_needed = area / coverage_per_gallon;

	cout << "you will need approximately: " << gallons_needed << " gallons of paint\n";
}


