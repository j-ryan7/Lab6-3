/*
Jaden Ryan
2/26/2026

Description: A program to get a set of numbers and print out standard deviation, average, and number of values entered.
*/
#include<iostream>
#include<cmath>
using namespace std;

int main() {						
	double average = 0;								//the average of the values
	double standardDeviation = 0;					//the standard deviation
	double sumSquares = 0;							//sum of squares
	float value = 0;								//current value
	int counter = 0;								//a counter to get the total amount of numbers

	cout << "Enter numbers (or press Q to quit): ";	//Asking the user for numbers

	while (true) {									//Runs until "Q" is entered
		cin >> value;
		if (cin.fail()) {							//Entering Q makes cin fail, so when Q is entered, we break.
			break;
		}
		counter++;									//Increase the counter by 1. I put this after the break so Q isn't counted as a number.
		average = average + value;					//Add the value to the average, will be divided later
		sumSquares = sumSquares + (value * value);	//Add the square of the value to the sum of squares

	}
	if (counter == 0) {								//If cin fails before the counter can increase, only Q was entered, so no calculations necessary.
		cout << "No data to process!";
	}
	else {
		double x = average * average;				//Spencer put this and the next line in to calculate standard deviation, and it somehow worked. 
		x /= counter;
		average = average / counter;				//Divides the sum of values by the number of values to get the average.
		standardDeviation = sqrt(((sumSquares - x) / (counter - 1)));		//Does whatever math is necessary to get the standard deviation.
		cout << "n = " << counter << ", average = " << average << ", standard deviation = " << standardDeviation;	//Outputs all the necessary values.
		
	}
	return 0;
}