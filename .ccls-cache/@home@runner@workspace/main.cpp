#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
#include <limits>

const int Num_test_scores=5;

const int MAX_STUDENTS = 25;

int readData(std::ifstream& inputfile, std::string names[], int scores[][Num_test_scores]);
void calculateAverags(const int scores[][Num_test_scores], double averages[], int Num_students);
char calculatelettergrade (double average);
void produceReport(const std::string names[], const int scores[][Num_test_scores], const double averages[], int Num_students);
int main() {
  std::string names[MAX_STUDENTS];

  int scores[MAX_STUDENTS][Num_test_scores];
  double  averages[MAX_STUDENTS];
    int num_students = 0;
  std::ifstream inputfile;inputfile.open("studentgrades.txt");
 
  if (!inputfile.is_open()) {
    std::cout << "Error opening file" << std::endl;
    return 1;
    }
  
  num_students=readData(inputfile,names,scores);
  inputfile.close();
  
  std::cout << "successfully read " << num_students << " students record from file" << std::endl;
  calculateAverags(scores,averages,num_students);
  std::cout<< "successfully calculated averages" << std::endl;
  produceReport(names,scores,averages,num_students);
  return 0;
}
int readData(std::ifstream& inputfile, std::string names[], int scores[][Num_test_scores]){
int studentindex=0;
while(inputfile>>names[studentindex]&&studentindex<MAX_STUDENTS){
for(int scoreindex=0; scoreindex<Num_test_scores; ++scoreindex){

  inputfile>>scores[studentindex][scoreindex];
}
  studentindex++;
}
  return studentindex;
}
void calculateAverags(const int scores[][Num_test_scores], double averages[], int Num_students){

  for(int i=0; i<Num_students; ++i){
    double sum=0;

    for(int j=0l; j<Num_test_scores; ++j){
      sum+=scores[i][j];
    }
    averages[i]=sum/static_cast<double>(Num_test_scores);
}
}
char calculatelettergrade (double average){
  if(average>=90){
    return 'A';
  }
  else if (average>80){
    return 'B';
  }
  else if (average>=70){
    return 'C';
  }
    else if (average>=60){
    return 'D';
  }
  else{
    return 'F';
  }
}
void produceReport(const std::string names[], const int scores[][Num_test_scores], const double averages[], int Num_students){
 std::cout<<"Student Report"<<std::endl;
  std::cout<<"-------------"<<std::endl;
  std::cout<<std::left<<std::setw(15)<<"STUDENT"<<
      std::setw(10)<<"average"<<
      std::setw(10)<<"grade"<<std::endl;
for (int i=0; i<Num_students; ++i){
  char grade=calculatelettergrade(averages[i]);

  std::cout<<std::left<<std::setw(15)<<names[i]<<
    std::fixed<<std::setprecision(2)<<std::setw(10)<<averages[i]<<
    std::setw(10)<<grade<<std::endl;
}
  std::cout<<"-------------"<<std::endl;
    std::cout<<"END OF REPORT"<<std::endl;
}
