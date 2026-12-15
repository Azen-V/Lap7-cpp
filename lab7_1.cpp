#include<iostream>

using namespace std;

int main(){
  char password[9];
  cout << "Create a password: "
  cin >> password;
  
  int count_7 = 0;
  bool good = false;
  int i = 0;

  while(i < 9){
    if(password[i] == '7'){
      count_7++;
    }else{
      if(count_7 == 3){
        good = true;
      }
      count_7 = 0;
    }
    i++
  }
  
  if(count_7==3){
      good = true;
  }


  if(good){
  cout << "Good password.";
  }else{
  cout << "Bad password.";
  }
  return 0;
}
