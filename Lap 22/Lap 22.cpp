// Lap 22.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int sum = 0;
	int average = 0;
	for (int i = 1; i <= 10; i++) {
		sum += i;
		average = sum / 10;


	}
	cout << "Sum of numbers: "<<sum;
	cout << endl;
	cout << "Average numbers: "<< average;
}

