#include <iostream>
#include <iomanip>
#include <fstream>
#include <sstream>

using namespace std;

#define no 6 //size of array (defining the number of manga)

//(e) All the Function Prototypes
void ratingLess15(string[], double[]);
void top3Dramas(string[], double[]);
void searchDrama(string[], double[]);

int main() {

	//(a) Declare the array to store and initialise with the values in the order as shown in Table 3.1: 1) array of the name of the drama, 2) array of the rating.
	string drama[no] = { "The Gloria", "The Bom Bang Theory", "Love Between Fairies Only", "Why Wednesday", "Identity GAP Theory", "Copy Cat Killers" };
	double rating[no] = { 17.5,8.8,12.0,22.4,10.8,5.8 };

	//(b) Function call ratingLess15(drama_name, rating);
	ratingLess15(drama, rating);
	cout << endl;
	//(c) Function call top3Drama(drama_name, rating);
	top3Dramas(drama, rating);
	cout << endl;
	//(d) Function call searchDrama(drama_name, rating);
	searchDrama(drama, rating);

	return 0;
}

void ratingLess15(string drama_name[], double rating[]) {
	cout << "Drama(s) with not over 15 million viewers: " << endl;
	int count = 1, drama = 0;;
	do {
		if (rating[drama] < 15) {
			cout << count << ". " << drama_name[drama] << endl;
			count++;
		}
		drama++;
	} while (drama < no);
}

void top3Dramas(string drama_name[], double rating[]) {
	ofstream outFile;
	outFile.open("example.txt", ios::out);

	outFile << "Top 3 Rating Dramas" << endl;
	cout << "Top 3 Rating Dramas" << endl;

	string sortDrama[no]; string sortD;
	double sortRating[no]; double sortR;
	for (int i = 0;i < no;i++) {
		sortDrama[i] = drama_name[i];
		sortRating[i] = rating[i];
	}

	for (int i = 0;i < no;i++) {
		for (int j = 0;j < no - 1;j++) {
			if (sortRating[j + 1] > sortRating[j])
			{
				sortD = sortDrama[j];
				sortDrama[j] = sortDrama[j + 1];
				sortDrama[j + 1] = sortD;

				sortR = sortRating[j];
				sortRating[j] = sortRating[j + 1];
				sortRating[j + 1] = sortR;
			}
		}
	}

	for (int i = 0;i < 3;i++) {
		outFile << i + 1 << ". " << sortDrama[i] << endl;
		cout << i + 1 << ". " << sortDrama[i] << endl;
	}
	outFile.close();
}

void searchDrama(string name[], double rating[])
{
	string keyword;
	bool totalFound = false;
	cout << "A searching keyword: ";
	cin >> keyword;

	// first method
	//for (int i = 0;i < no;i++)
	//{
	//	if (name[i].find(keyword) != string::npos)
	//		// find function is from string library, which return type is integer, 
	//		// return the value of the position of the keyword's first alphabetin the string,
	//		// or return string::npos if the keyword doesnt been found from the string
	//		// string::npos is special constant
	//		// if the keyword was found, the find function will return an integer, which doesnt equak
	//		// to the string::npos value
	//		// hence will output the dramaname
	//		//to be notice, find function is not the most accurate ways to find
	//		//for example, if we find the keyword kill, those drama name which bring killers will also identify
	//		//as one of the drama name founded; or the keyword is llers, same the drama will be noted as found
	//		cout << name[i] << endl;
	//	else
	//		condition++;
	//}
	//if (condition >= no)
	//	cout << "Not found" << endl;

	//second method

	for (int i = 0;i < no;i++) {
		stringstream ss(name[i]); 
		string word;
		//stringstream in here is to break down one drama name to words by the blank space as the delimiter, by using the loop,
		//stringstream extract one single word assign one single word into string variable word, and use to compare with keyword
		bool currentDramaFound = false;
		while (ss >> word) {
			if (word == keyword) {
				currentDramaFound = true;
				break; 
			}
		}

		if (currentDramaFound) {
			cout << name[i] << " (Rating: " << rating[i] << ")" << endl;
			totalFound = true; 
		}
	}

	if (!totalFound) {
		cout << "Not found" << endl;
	}
}