#include <iostream>
#include <stack>
using namespace std;

int prec(char c) {
	if (c == '*' || c == '/')
		return 4;
	else if (c == '+' || c == '-')
		return 2;
}



int main() {
	string str, result;
	cout << "Enter expression: ";
	cin >> str;
	stack<char> st;

	for (int i = 0; i < str.length(); i++) {
		if (str[i] >= 'A' && str[i] <= 'Z') {
			result += str[i];
		}
		else {
			if (st.empty())
				st.push(str[i]);
			else if (prec(str[i]) > prec(st.top()))
				st.push(str[i]);

			else if (prec(str[i]) <= prec(st.top())) {
				while (!st.empty()) {
					result += st.top();
					st.pop();
				}
				st.push(str[i]);
					
			}
		}


	}
	while (!st.empty()) {
		result += st.top();
		st.pop();
	}


	cout << "Result: " << result << endl;
}






