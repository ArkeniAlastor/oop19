#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
	fstream fs("Text.text", ios::in | ios::out | ios::trunc);

	char buff[100];
	cin.getline(buff, 100);
	fs << buff << endl;

	fs.seekg(0, ios::beg);

	char readbuffer[100];
	string rez;
	while (fs)
	{
		fs >> readbuffer;
		rez.append(readbuffer);
	}
	fs >> readbuffer;

	cout << readbuffer << endl;

	fs.close();

}