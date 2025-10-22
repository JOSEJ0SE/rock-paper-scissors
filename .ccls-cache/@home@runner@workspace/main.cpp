#include <iostream>
#include <random>
#include <string>
#include <limits>
  std::string getplayerchoice();
  std::string getcomputerchoice();
  int determineroundwinner(const std::string& player, const std::string& computer); 
  void updateScores(int& playerScore, int& computerScore, int Winner);
  void determinetournamentwinner(int playerscore, int computerscore);

  int main() {
    int playerscore = 0;
    int computerscore = 0;
     std::cout<< "welcome to the rock,paper, scissor tournament! \n";
    while (true){
      std::string playerChoice= getplayerchoice();
      
      if(playerChoice=="quit"){
        break;
      }
      std::string computerChoice = getcomputerchoice();
      std::cout<< "computer chose: " << computerChoice << " "<< "\n";

      int winner = determineroundwinner(playerChoice, computerChoice);

      if (winner == 0){
        std::cout << "It's a tie!\n";
      }
        else if (winner == 1){
          std::cout << "You won this round!\n";
        }
        else{
          std::cout << " The computer won this round!\n";
          }
  updateScores( playerscore,computerscore,winner);
      std::cout<< "current score: player" << playerscore << "computer" << computerscore << "\n"; 
  }
determinetournamentwinner( playerscore, computerscore);
    std::cout << "\n\nPress Enter to exit the program..." << std::endl;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get(); 
      return 0;
}

std::string getplayerchoice() {
  std::string choice;
  while(true){
    std::cout << " enter your choice: rock, paper, or scissors, or quit \n";
    std::cout << ">";
    std::cin>> choice;

      if(choice == "rock" || choice == "paper" || choice == "scissors"|| choice=="quit"){
    return choice;
  }else{std::cout << "invalid choice, try again \n";}
    }
  }
std::string getcomputerchoice() {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> distrib(1,3);

  int choiceNum = distrib(gen);

  if(choiceNum ==1) return "rock";
  if(choiceNum ==2) return "paper";
  if(choiceNum ==3) return "scissors";

  return "error";

}
int determineroundwinner(const std::string& player, const std::string& computer){
  if(player == computer){
    return 0;
  }

  if((player == "rock" && computer == "scissors") ||
    (player == "paper" && computer == "rock") ||
    (player == "scissors" && computer == "paper")){
    return 1;
  }
  return 2;
  }
  void updateScores(int& playerScore, int& computerScore, int winner){
    if (winner== 1) {
      playerScore++;
    }
    else if (winner== 2) {
      computerScore++;
    }

  }

    void determinetournamentwinner(int playerScore, int computerScore){
      std::cout << "\n--- Tournament Results ---\n";
      std::cout << "Final Score:\n";
      std::cout << "Player: " << playerScore << "\n";
      std::cout << "Computer: " << computerScore << "\n";

      if (playerScore > computerScore) {
        std::cout << "Congratulations! You won the tournament!\n";
      } else if (playerScore < computerScore) {
        std::cout << "Sorry, the computer won the tournament.\n";
      }else{
        std::cout << "The tournament is a tie!\n";
      }
    }
