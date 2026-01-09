#include<iostream>
using namespace std;

// Function Declaration.
void HourToSecond(int hours, int min, int sec);

// Calculates total seconds from hours, minutes, and seconds
void HourToSecond(int hours, int min, int sec) {
    // 1 Hour = 3600 Seconds
    // 1 Minute = 60 Seconds
    // Formula: (Hours * 3600) + (Minutes * 60) + Seconds
	int seconds = (hours * 3600) + (min * 60) + sec;
	
	// Display result
	cout << "Seconds of Given hours are = " << seconds << endl;
}

int main() {
	int hours, min, sec;
	
	// Input: Get hours from user
	cout << "Enter the Hours: ";
	cin >> hours;
	
	// Input: Get minutes from user
	cout << "Enter the Minutes: ";
	cin >> min;
	
	// Input: Get seconds from user
	cout << "Enter the Seconds: ";
	cin >> sec;
	
	// Function Call: Pass the inputs to the function to calculate and print
	HourToSecond(hours, min, sec);
}

//output
//Enter the Hours: 1
//Enter the Minutes: 20
//Enter the Seconds: 30
//Seconds of Given hours are = 4830
