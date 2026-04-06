#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>

using namespace std;

string EntertheName(){
string word;

cout << "Pleas Enter Full Name: \n\n";

getline(cin,word);
return word;
}

void countLetters(string word){

 bool isFirstLetter = true;

cout << "\nThe First Letter of each Word:\n\n";

for (short i=0;i<word.length();i++){
    if(word[i]!=' '&&isFirstLetter)
        {
        cout << word[i] << endl;
        }

        isFirstLetter = (word[i]==' '? true : false);
}
}
int main(){



countLetters(EntertheName());
}
