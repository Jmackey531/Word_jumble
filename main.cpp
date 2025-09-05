#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
	cout << "Lets Play word jumble!\n"
		<<" \n Enter 'hint' for a hint\n"
		<< "\n Enter 'exit' to give up.\n\n";
	vector<string> words = {"Bell", "string", "song", "nascar", "pontiac"};
	//seed the random number generator using system clock
	srand(time(nullptr));
	char playAgain = 'y';

	while (tolower(playAgain)== 'y')
	{
		// pick a random word from the list
		int index = rand() % words.size();
		string word = words[index];

		string jumbleWord = word;
		int length = word.size();
		for (int i =0; i < length; i++)
		{
			int j = rand() % length;
			swap(jumbleWord[i], jumbleWord); //swap the two letters
		}

		//show the jumbled word in uppercase to user
		cout <<"\bThe humbe is...";
		for (char c :  jumbleWord)
		{
			cout <<static_cast<char>(toupper(c));
		}

		int hintCount = 0;
		string guess;
		while (true)
		{
			cout << "Your guess: ";
			cin << guess;
			cin.ignore(1000, '\n');

			if(guess == word)
			{
				cout << "Congrats you guessed the word with :" << hintCount << " hints!\n\n";
				break;
			}
			else if(guess == "hint")
			{
				hintCount++;
				cout << "Hint: ";
				for(int i = 0; i < word.length(); i++)
			}
				{
					if (i < hintCount)
					{
						//reveal the letters if ther are still hints
						cout <<  static_cast<char>(toupper(word[i])) << ' '; 
					}
					else{
						 cout << "_ ";
					}

				}
			}
			else if(guess == "exit")
			{
				cout << "You gave up!! The word was: " << word << "\n\n";
				break;
			}
			else
			{
				cout << "\nNope try again\n";
			}
		}

		//ask the user if they would like to play another round
		cout << "\n would you like to play another round?(y/n):";
		cin >> playAgain;
		cin.ignore(1000,'\n');
	}
	cout << "thanks for playing";
}
