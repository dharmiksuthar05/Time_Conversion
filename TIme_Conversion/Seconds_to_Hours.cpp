#include<iostream>
using namespace std;
// Function Declaration
void SecondToHour(int seconds); 
// This function takes total seconds as input and prints the H:M:S format
void SecondToHour(int seconds){
    // 1 hour = 3600 seconds. 
    // We divide by 3600 to find the total full hours.
	int hours = seconds / 3600;
	
	// The modulo operator (%) gives the remainder. 
	// (seconds % 3600) gives the remaining seconds after extracting hours.
	// We divide that remainder by 60 to find the full minutes.
	int minutes = (seconds % 3600) / 60;
	
	// (seconds % 60) simply gives the remaining seconds that don't make a full minute.
	int second = seconds % 60;
	
	// Output the result in a readable format
	cout << "Hours = " << hours << " Minutes = " << minutes << " Seconds = " << second << endl;
}

int main(){
	int seconds;
	
	// Ask user for input
	cout << "Enter the Seconds to get hours: ";
	cin >> seconds;
	
	// Call the function to perform the conversion and print the result
	SecondToHour(seconds);
}

//Output
//Enter the Seconds to get hours: 3665
//Hours = 1 Minutes = 1 Seconds = 5
