//For Loops Practice: Bus Capacity Compliance Monitor
#include <iostream>
using namespace std;

int main()
{
	//### [1] Variable Declaration 1 ###//
	int capacity, stops;

	//### [2] USER INPUT: Start ###//
	cout << "Enter Bus Capacity: "; cin >> capacity;

	cout << "Enter number of Stops: "; cin >> stops;
	
	//### [3] Variable Declaration 2 ###//
	int people = 0;			// current number of passengers
	int maxPeople = 0;		// highest number of passengers seen
	int violations = 0;		// number of times capacity was exceeded
	int safeCount = 0;		// current streak of safe stops
	int longestSafe = 0;	// longest streak of safe stops

	//### [4] User Input: Passenger Changes ###//
	cout << "\nEnter the passenger change at each stop (use + for boarding, - for leaving):\n";

	//### [5] Loop Through Stops ###//
	for (int stop = 1; stop <= stops; stop++)
	{
		int change;
		cout << "Stop " << stop << ": ";
		cin >> change;

		//Occupant Update
		people += change; //people = people + change

		//Negative Value Prevention
		if (people < 0)
		{
			people = 0;
		}

		//Track Max Occupancy
		if (people > maxPeople);
		{
			maxPeople = people;
		}

		//Check Within Capacity
		if (people <= capacity)
		{
			safeCount++; // Safe Stop, Continues Streak

			if (safeCount > longestSafe)
			{
				longestSafe = safeCount;
			}
		}
		else
		{
			violations++; // Capacity Exceeded
			safeCount = 0; // Breaks Streak
		}
	}

	//### [6] Show Results (Output) ###//
	cout << "\n=== Trip Summary ===\n";
	cout << "Maximum occupancy: " << maxPeople << endl;
	cout << "Number of Violations: " << violations << endl;
	cout << "Longest safe streak: " << longestSafe << endl;

	return 0;
}

/*
Personal Notes:

1) When inputting a value for "change" at Lines 28-30, you can input a "+" or "-" with it that 
	actually influences the result
		Ex) 
			People = 5

			people = people + change 
			  5	   =    5   +  (-3)   == 2
			  5	   =    5   +  (+5)   == 10

			OR

			people += change
			  5    +=  (-3)  == 2
			  5    +=  (+5)  == 10

*/