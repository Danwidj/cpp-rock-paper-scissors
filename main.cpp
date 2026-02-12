#include <cstdlib>
#include <ctime>  
#include <iostream>

char playerChoice(std::string prompt);
char computerChoice();
void displayChoice(char player, char computer);
void winner(char player, char computer);

int main() {
  std::cout
      << "This is Rock Paper Scissors game. You are playing with a computer.\n";
  std::cout
      << "******************************************************************\n";
  std::cout << "The following choices:\n";
  std::cout << "  'r' for Rock\n";
  std::cout << "  'p' for Paper\n";
  std::cout << "  's' for Scissors\n";
  char computer = computerChoice();
  char player = playerChoice("Your choice:  ");
  displayChoice(player, computer);
  winner(player,computer);
  return 0;
}

char playerChoice(std::string prompt) {
  char choice;
  std::string input;
  do {
    std::cout << prompt;
    std::cin >> input;
    if (input == "r" || input == "p" || input == "s") {
      choice = input[0];
    } else {
      std::cout << "That is invalid. Please choose again.\n";
    }
  } while (input.length() != 1 || input != "r" && input != "p" && input != "s");

  return choice;
}

char computerChoice() {
  srand(time(0));
  return "rps"[rand() % 3];
}

void displayChoice(char player, char computer) {
  std::cout << "\n";
  std::cout << "Player chose: " << player << "\n";
  std::cout << "Computer chose: " << computer << "\n";
}

void winner(char player, char computer){
  std::cout << ((player == computer) ? "It's a draw!" :
                (
                  (player == 'r' && computer == 's') || 
                  (player == 'p' && computer == 'r') || 
                  (player == 's' && computer == 'p')
                )?
                "The winner is player!"
                : "The winner is computer!")
            << std::endl;
};

