#include <iostream> 



using namespace std; 



int countRepeatedrunCharacters(char* array) {
	int count = 0;

	for (int i = 0; *(array+i); i++) {
		//for (int j = i + 1; *(array+j) ; j++) {
			if (array[i] == array[i + 1]) {
				count++;
			}
			//else if (array[i] == array[i - 1]) {
				//count++;
			//}


		//}
	}
	return count;
	
}
	
void reverseString(char* array) {
	if (array == nullptr) return;
	int size = 0;
	while (array[size] != '\0') {
		size++;
	}
	for (int i = 0; i < size / 2; i++) {
		char temp = array[i];
		array[i] = array[size - 1 - i];
		array[size - 1 - i] = temp;
	}
}




int main() {
	//int countrepeat = 0;
	char* array = new char[80];
	char character;
	int j = 0;
	


	cout << " enter a string: " << endl;
	cin.getline(array, 80);

	cout << " enter a character: ";  
	cin >> character;

	for (int i = 0; i < array[i] ; i++) {
		if (array[i] == character) {
			j++; 
		}
		
	}
	// countRepeatedrunCharacters(array); 


	
	cout << "the character appears " << j << " times in the string" << endl; 
	cout << "there are " << countRepeatedrunCharacters(array) << " repeated characters in the string" << endl;
	reverseString(array);
	cout << "the string in reverse is: " << array << endl; 



}
//Mr. Boone is a bookkeeper in Mississippi.
//The quick brown fox jumps over the lazy dog.