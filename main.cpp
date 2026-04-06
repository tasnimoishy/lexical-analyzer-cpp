#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

bool isKeyword(string token)
{
    return (token == "int" || token == "float" || token == "double" ||
            token == "char" || token == "return" || token == "if" || token == "else");
}

bool isOperator(string token)
{
    return (token == "+" || token == "-" || token == "*" ||
            token == "/" || token == "=" || token == ">" || token == "<");
}

bool isPunctuation(string token)
{
    return (token == ";" || token == "," || token == "(" ||
            token == ")" || token == "{" || token == "}");
}

bool isNumber(string token)
{
    return (token == "0" || token == "1" || token == "2" || token == "3" ||
            token == "4" || token == "5" || token == "6" || token == "7" ||
            token == "8" || token == "9");
}

string classifyToken(string token)
{
    if (isKeyword(token)) return "keyword";
    else if (isOperator(token)) return "operator";
    else if (isPunctuation(token)) return "punctuation";
    else if (isNumber(token)) return "number";
    else return "identifier";
}

void processLine(string line, int lineNumber)
{
    stringstream ss(line);
    string token;

    cout << "Line " << lineNumber << ": ";

    while (ss >> token)
    {
        cout << classifyToken(token);

        if (!ss.eof())
            cout << ", ";
    }
    cout << endl;
}

int main()
{
    ifstream file("input.txt");

    string line;
    int lineNumber = 1;

    while (getline(file, line))
    {
        processLine(line, lineNumber);
        lineNumber++;
    }

    file.close();
    return 0;
}
