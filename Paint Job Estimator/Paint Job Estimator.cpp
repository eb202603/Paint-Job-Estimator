/*
File Name: Paint Job Estimator.ccp
Programmer: Esmatullah Bek
Date: 04/2026
Requirments: A painting company has determined that for every 110 square feet of wall space, 1 gallon of
paint and 8 hours of labor will be required. The company charges $25 per hour for labor. 
Write the modular program that allows the user to enter the number of rooms that are to be 
painted and the price of the paint per gallon. It should also ask for the square feet of wall 
space in each room. It should then display the following data: 

1.	The number of gallons of paint required.
2.	The hours of labor required.
3.	The cost of paint.
4.	The labor charges.
5.	The total cost of the paint job. 

Notes: Input validation: Don't accept a value less than 1 for the number of rooms. Don't 
accept a value less than $10 for the price of paint. Don't accept a negative value for the 
square footage of wall space.



*/

#include<iostream>
using namespace std;
double calclGallons(double SqFt)
{
	return SqFt / 110;
}
int main()
{

	const double HoursPerGallon = 8.0;
	const double LaborRate = 25.0;

	char again;

	do
	{


		int Rooms;
		double price;
		double TotalSqFt = 0;
		double SqFt;

		cout << " Enter number of rooms: ";
		cin >> Rooms;
		while (Rooms < 1)
		{
			cout << " Must be at least 1. Try Again";
			cin >> Rooms;

		}
		cout << " Enter paint price per gallon: ";
		cin >> price;
		while (price < 10)
		{
			cout << " Must be at least 10$. Try Again: ";
			cin >> price;

		}

		for (int i = 1; i <= Rooms; i++)
		{
			cout << " Enter Square feet for room " << i << ": ";
			cin >> SqFt;
			while (SqFt < 0)
			{
				cout << " Cannot be Negative. Try Again: ";
				cin >> SqFt;

			}
			TotalSqFt += SqFt;

		}
		double gallons = calclGallons(TotalSqFt);

		double LaborHours = gallons * HoursPerGallon;
		double PaintCost = gallons * price;
		double LaborCost = LaborHours * LaborRate;
		double TotalCost = PaintCost + LaborCost;

		cout << " \nGallons needed: " << gallons << endl;
		cout << " Labor hours: " << LaborHours << endl;
		cout << " Pait Cost: $" << PaintCost << endl;
		cout << " Labor Cost: $" << LaborCost << endl;
		cout << " Total Cost: $" << TotalCost << endl;

		cout << " \n Another? (y/n): ";
		cin >> again;


	}
	while (again == 'y' || again == 'Y');

	return 0;
}


