// NAME: Shiva Mani Goundar
// ID: S11208749
  
#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>

using namespace std;

int main()
{	
	//declaration
	const int quit = 6;
	const int minimum_limit = 1;
	const int maximum_limit = 5;
	int one = 1;
	int hundred = 100;
	int voted_number = 0;
	int voted_number1 = 1;
	int voted_number2 = 2;
	int voted_number3 = 3;
	int voted_number4 = 4;
	int voted_number5 = 5;	
	int total_vote_sum = 0;
	int total_invalid_vote = 0;
	double total_valid_vote = 0;
	double total_vote_Mariot = 0;
	double total_vote_Hilton = 0;
	double total_vote_Uprising = 0;
	double total_vote_GrandPacificHotel = 0;
	double total_vote_Sheraton = 0;
	double percentage_1 = 1;
	double percentage_2 = 1;
	double percentage_3 = 1;
	double percentage_4 = 1;
	double percentage_5 = 1;
	int max = 0;
	string not_an_int;
	string winner;
	
	//output of hotel list
	cout << "************** FAVORITE FIJIAN HOTELS OPINION POLL **************" << endl;
	cout << "\t1. Marriot" << endl;
	cout << "\t2. Hilton" << endl;
	cout << "\t3. Uprising" << endl;
	cout << "\t4. Grand Pacific Hotel" << endl;
	cout << "\t5. Sheraton" << endl;
	cout << "\t6. Quit voting" << endl;
	
		// total valid and total invalid vote counting 
		//cin fail
	while(voted_number != quit) // condition
	{
		
		cout << "Please choose your favorite hotels in Fiji from the list above by the number." << endl;
		cin >> voted_number;		
		
		if(voted_number >= minimum_limit && voted_number <= maximum_limit) // vote distribution
		{			
			total_valid_vote++;
			if(voted_number == voted_number1)  //Mariot
			{	
				total_vote_Mariot++;
			}
			else if(voted_number == voted_number2)  //Hilton
			{
				total_vote_Hilton++;
			}
			else if(voted_number == voted_number3)  //Uprising
			{
				total_vote_Uprising++;
			}
			else if(voted_number == voted_number4)  // Grand Pacific Hotel
			{
				total_vote_GrandPacificHotel++;
			}
			else  //Sheraton
			{
				total_vote_Sheraton++;
			}
			
		}
		else if(cin.fail())  //if a any thing apart from a number is not entered
		{
			cin.clear();
			cin >> not_an_int;
			cout << "You Made an error...Try again: ";
		}
		else  // total invalid vote count
		{
			total_invalid_vote++;
		}
	}
	
		// winner selection
	if(total_vote_Mariot > max) //Mariot
	{
		max = total_vote_Mariot;
		winner = "Mariot";  
	}
	if(total_vote_Hilton > max) // Hilton
	{
		max = total_vote_Hilton;
		winner = "Hilton";
	}
	if(total_vote_Uprising > max) // Uprising
	{
		max = total_vote_Uprising;
		winner = "Uprising";
	}
	if(total_vote_GrandPacificHotel > max) // Grand Pacific Hotel
	{
		max = total_vote_GrandPacificHotel;	
		winner = "Grand Pacific Hotel";
	}
	if(total_vote_Sheraton > max) // Sheraton
	{
		max = total_vote_Sheraton;
		winner = "Sheraton";
	}
	
	
		//total vote calculation
	total_vote_sum = (total_valid_vote+total_invalid_vote-one);
		
		//percentage calculation
	percentage_1 = ((total_vote_Mariot/total_valid_vote)*hundred); //Mariot
	percentage_2 = ((total_vote_Hilton/total_valid_vote)*hundred);  //Hilton
	percentage_3 = ((total_vote_Uprising/total_valid_vote)*hundred);  //Uprising
	percentage_4 = ((total_vote_GrandPacificHotel/total_valid_vote)*hundred); // Grand Pacific Hotel
	percentage_5 = ((total_vote_Sheraton/total_valid_vote)*hundred);  //Sheraton
	
	//output of final results
	cout << "*************FAVORITE FIJIAN HOTELS VOTING RESULTS*************" << endl;
	cout << "\tITEM\t\t\tVOTES\t\t\tPERCENTAGE(%)" <<  endl;
	cout << "\tMarriot\t\t\t" << total_vote_Mariot << setw(30) << setprecision(4) << percentage_1 << "%" << endl;
	cout << "\tHilton\t\t\t" << total_vote_Hilton << setw(30) << setprecision(4) << percentage_2 << "%" <<endl;
	cout << "\tUprising\t\t" << total_vote_Uprising << setw(30) << setprecision(4) << percentage_3 << "%"<< endl;
	cout << "\tGrand Pacific Hotel\t" << total_vote_GrandPacificHotel << setw(30) << setprecision(4) << percentage_4 << "%" << endl;
	cout << "\tSheraton\t\t" << total_vote_Sheraton << setw(30) << setprecision(4) << percentage_5 << "%" << endl << endl;
	cout << "According to this Poll, the hotel with the majority of votes is: " << winner << endl << endl;
	cout << "\tTotal Valid Votes: " << total_valid_vote;
	cout << "\t\t\tTotal Number of Vote: " << total_vote_sum << endl;
	cout << "\tTotal invalid Votes: " << (total_invalid_vote-one) << endl;
	
	return 0;
}
