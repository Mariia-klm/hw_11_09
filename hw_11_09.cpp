#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

int main()
{
	// Exercise 1

	/*string file_line[100];
	ifstream file_r("txt_file_1(1).txt");
	if (!file_r) cout << "Error";

	int count = 0;
	string word;

	while (count < 100 && file_r >> word) {
		file_line[count] = word;
		count++;
	}
	file_r.close();

	cout << "\nFile 1:\n\n";
	for (int i = 0; i < count; i++) {
		cout << file_line[i] << endl;
	}

	ofstream file_w("txt_file_2(1).txt");
	if (!file_w) cout << "Error";

	for (int i = 0; i < count; i++) {
		if (file_line[i].length() >= 7) {
			file_w << file_line[i] << endl;
		}
	}
	file_w.close();

	ifstream file_r2("txt_file_2(1).txt");
	if (!file_r2) cout << "Error";

	cout << "\nFile 2:\n\n";
	while (file_r2 >> word) {
		cout << word << endl;
	}
	file_r2.close();*/

	// Exercise 2

	/*string line;

	ifstream file_r("txt_file_1(2).txt");
	if (!file_r) cout << "Error";

	ofstream file_w("txt_file_2(2).txt");
	if (!file_w) cout << "Error";

	while (getline(file_r, line)) {
		file_w << line << endl;
	}

	file_r.close();
	file_w.close();*/

	// Exercise 3

	/*vector<string> lines;
	string line;

	ifstream file_r("txt_file_1(3).txt");
	if (!file_r) cout << "Error";

	while (getline(file_r, line)) {
		lines.push_back(line);
	}
	file_r.close();

	ofstream file_w("txt_file_2(3).txt");
	if (!file_w) cout << "Error";

	for (int i = lines.size() - 1; i >= 0; i--) {
		file_w << lines[i] << endl;
	}
	file_w.close();*/

	// Exercise 4

	/*ifstream file_r("txt_file_1(4).txt");
	if (!file_r) cout << "Error";

	vector<string> lines;
	string line;

	while (getline(file_r, line)) {
		lines.push_back(line);
	}
	file_r.close();

	int insert_pos = lines.size();

	for (int i = lines.size() - 1; i >= 0; i--) {
		if (lines[i].find(' ') == 0) {
			insert_pos = i + 1;
			break;
		}
	}

	lines.insert(lines.begin() + insert_pos, "------------");

	ofstream file_w("txt_file_2(4).txt");
	if (!file_w) cout << "Error";

	for (const string& l : lines) {
		file_w << l << endl;
	}

	file_w.close();*/

	return 0;

}