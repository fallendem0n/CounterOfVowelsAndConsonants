#include <iostream>
#include <string>

using namespace std;

bool checkVowels(char c) {
	if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
		return false;
	}
	return true;
}

int main() {
	int vowelc = 0, consonantc = 0;
	string s;
	cout << "Give me the string: ";
	getline(cin, s);
	
	for (char c : s) {
		checkVowels(c) ? vowelc++ : consonantc++;
		cout << (checkVowels(c) ? " is a Wovel " : " is a consonantc")<<endl;
	}

	cout << "Number of vowels= " << vowelc<<endl;
	cout << "Number of cosonantcs= " << consonantc;

	return 0;
}