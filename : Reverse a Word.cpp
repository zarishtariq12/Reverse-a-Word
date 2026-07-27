#include <iostream>
using namespace std;

void reverseWord(char text[], int length)
{
    for(int i = 0; i < length / 2; i++)
    {
        char temp = text[i];
        text[i] = text[length - 1 - i];
        text[length - 1 - i] = temp;
    }
}

int main()
{
    char text[100];
    int length = 0;

    cout << "Enter a word: ";
    cin >> text;

    while(text[length] != '\0')
    {
        length++;
    }

    reverseWord(text, length);

    cout << "Reversed Word: " << text << endl;

    return 0;
}

