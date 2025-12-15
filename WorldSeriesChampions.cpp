
#include <iostream>
#include <fstream>
#include <vector>
using namespace std;
// Function to read team names from a file and store them in a vector
// Precondition: The file contains one team name per line
// Postcondition: The vector contains all team names from the file
void getTeams(string fileName, vector<string> teams)
{
    ifstream file(fileName);
    if (!file)
    {
        cerr << "Error opening file: " << fileName << endl;
        return;
	}
    string team;
    while (file >> team)
    {
        teams.push_back(team);
    }
    file.close();
}
// Function to count the number of times a team has won
// Precondition: The vector contains team names
// Postcondition: Returns the count of wins for the specified team
int findWinner(string team, vector<string> teams)
{
    int winCount = 0;
    for (size_t i = 0; i < teams.size(); ++i)
    {
        if (teams[i] == team)
        {
            winCount++;
        }
    }
    return winCount;
}
int main()
{
    string teamEntered;
    vector<string> teamsList;
	vector<string> winnersList;
	getTeams("Teams.txt", teamsList);
	getTeams("WorldSeriesWinners.txt", winnersList);
    for (size_t i = 0; i < teamsList.size(); ++i)
    {
        cout << teamsList[i] << endl;
	}
    cout << "Enter a team name (or enter 'quit' to end): ";
	cin >> teamEntered;
    while (teamEntered != "quit")
    {
        int wins = findWinner(teamEntered, winnersList);
        cout << teamEntered << " have won the World Series " << wins << " times." << endl;
        cout << "Enter a team name (or enter 'quit' to end): ";
        cin >> teamEntered;
    }
	return 0;
}
