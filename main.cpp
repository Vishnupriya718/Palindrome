#include <iostream>
#include <cstring>
#include <cctype>

using namespace std;

// check if the string is a palindrome

bool isPalindrome(const char* str){
  int start = 0;
  int end = strlen(str)-1;

  // compare characters
  while ( start < end) {
    if ( str[start] != str [end]){
      return false;
    }
    start++;
    end--;
  }
  return true;
}
int main(){
  char input [81]; // hold 80 charecters + null
  char cleaned[81];

  cout << "enter a string (up to 80 characters): ";
    cin.getline(input, 81); //read


    // clean the input

    int j = 0;

    for ( int i = 0; input[i] != '\0'; i++) {
      if (isalnum(input[i])) {
	cleaned[j++] = tolower(input[i]); //conver to lowercase
      }
    }

    cleaned[j] ='\0'; // null terminate

    // check if the cleaned string works
    if ( isPalindrome(cleaned)) {
      cout << "Palindrome." << endl;

    }else {
      cout << " Not a palindrome." << endl;
    }

    return 0;

}
  
    
			  
