
/*******************************************************************************/
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-
// Program: Rock, paper, scissors simulation, and generate random moves. Determines the round(s) winner(s) and allows for multiple games)
// Process: Uses random numbers for moves. Checks for ties and retries until a winner is determined. game rules rock > scissors, scissors > paper , paper > rock.
// Results: Outputs round results (ties, winning moves) and total wins, (also lets the user play multiple games or exit).

//Created Logic and Editted some logic for funsies. Essentially already had the code, and revamped some parts of its system!
//-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-


#include <iostream>
#include <string>
#include <ctime>
#include <iomanip>
using namespace std;

int main()
{
	// Variable decleration

	const int ROCK = 0;
	const int PAPER = 1;
	const int SCISSORS = 2;

	int p1Wins = 0, p2Wins= 0;
	int p1Choice, p2Choice;
	int playAgain;
	int rounds;

	string choice;
	string player1, player2;

	srand(time(NULL)); // Random seed generator


	do {
		cout << "Enter Player-1's name: ";
		cin >> player1;
		cout << "Enter Player-2's name: ";
		cin >> player2;



		// Validate the number of rounds

		do {
			cout << "Enter the number of round(s): ";
			cin >> rounds;
			if (rounds < 1) cout << "Rounds must be > 0\n";
		} while (rounds < 1);

		cout << "\n" << player1 << " vs " << player2 << " for " << rounds << " round(s)\n";
		cout << setw(27) << setfill('-') << "\n";

		// Playing dem rounds

		for (int i = 0; i < rounds; i++)
		{


			// For non-tie choices & seeds
			do {
				p1Choice = rand() % 3; // More random seeds
				p2Choice = rand() % 3; // see line 73's note
				if (p1Choice == p2Choice) cout << "Tie\n";
			} while (p1Choice == p2Choice);

			// Determine wins
			if ((p1Choice == ROCK && p2Choice == SCISSORS) ||
			        (p1Choice == SCISSORS && p2Choice == PAPER) ||
			        (p1Choice == PAPER && p2Choice == ROCK)) {
				p1Wins++;
				cout << player1 << " wins with ";
			} else {
				p2Wins++;
				cout << player2 << " wins with ";
			}

			// Output the winning choices
			int winnerChoice = (p1Wins > p1Wins - 1) ? p1Choice : p2Choice; // Verifying who actually won said round and putting their name
			switch (winnerChoice) {
			case ROCK:
				choice = "rock";
				break;
			case PAPER:
				choice = "paper";
				break;
			case SCISSORS:
				choice = "scissors";
				break;
			}
			cout << choice << "\n";
		}

		cout << setw(27) << setfill('-') << "\n"; // Setting specific outlines
		cout << player1 << " wins " << p1Wins << " and " << player2 << " wins " << p2Wins << "\n\n";

		// Play again code

		do {
			cout << "Would you like to play another game (1 - YES | 2 - NO)? ";

			cin >> playAgain; // Get input for playing again
			if (playAgain != 1 && playAgain != 2)cout << "Invalid choice! Enter 1 or 2.\n";
		} while (playAgain != 1 && playAgain != 2 );
	} while (playAgain == 1);

	return 0;
}