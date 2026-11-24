#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    cout << "Enter a string: ";
    cin >> s;
    string goal;
    cout<< "Enter the goal string: ";
    cin >> goal;
    if (s.length() != goal.length()) {
        cout << "Strings are of different lengths. Cannot check rotation." << endl;
        return 0;
    }
    int n= s.size();
    while(n>0){
         if (s == goal) {
                return true;
            }

            string shifted = "";
            for (int i = 1; i < s.size(); i++) {
                shifted += s[i];
            }
            shifted += s[0];

            s = shifted;
            n--;
        }

        return false;
    }
