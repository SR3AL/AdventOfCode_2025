#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

long long invalidIDsP1(ifstream &inputFile)
{

    // I store the temporary object in the variable v.
    stringstream v;
    v << inputFile.rdbuf();
    // We store all the input.txt info into inputContent
    string inputContent = v.str();

    long long sum = 0;

    // We go through inputContent spliting it
    stringstream ss(inputContent);
    string segment;

    while (getline(ss, segment, ','))
    {
        stringstream ss_subrank(segment);
        string part1, part2;
        getline(ss_subrank, part1, '-');
        getline(ss_subrank, part2);

        // Converting them into an integer
        long long n_ini = stoll(part1);
        long long n_end = stoll(part2);

        for (long long i = n_ini; i <= n_end; i++)
        {
            string actNum = to_string(i);
            // If it's pair then I split and compare if both halves are same
            if ((actNum.length() % 2) == 0)
            {
                int mid = actNum.length() / 2;
                string comPart1 = actNum.substr(0, mid);
                string comPart2 = actNum.substr(mid);
                if (comPart1 == comPart2)
                {
                    // Adding to sum
                    sum += i;
                }
            }
        }
    }
    return sum;
}

long long invalidIDsP2(ifstream &inputFile)
{
    inputFile.clear();             // Limpia banderas de error (EOF)
    inputFile.seekg(0, ios::beg);  // Mueve el cursor al principio del archivo
    // I store the temporary object in the variable v.
    stringstream v;
    v << inputFile.rdbuf();
    // We store all the input.txt info into inputContent
    string inputContent = v.str();

    long long sum = 0;

    // We go through inputContent spliting it
    stringstream ss(inputContent);
    string segment;

    while (getline(ss, segment, ','))
    {
        stringstream ss_subrank(segment);
        string part1, part2;
        getline(ss_subrank, part1, '-');
        getline(ss_subrank, part2);

        // Converting them into an integer
        long long n_ini = stoll(part1);
        long long n_end = stoll(part2);

        for (long long i = n_ini; i <= n_end; i++)
        {
            string actNum = to_string(i);
            // If it's pair then I split and compare if both halves are same

            for (long long j = 1; j <= actNum.length() / 2; j++)
            {
                if ((actNum.length() % j) == 0)
                {
                    string o = actNum.substr(0, j);

                    string newPart = "";
                    for (int k = 0; k < (actNum.length()) / j; k++)
                    {
                        newPart += o;
                    }
                    if (newPart == actNum)
                    {
                        sum += i;
                        break;
                    }
                }
            }
        }
    }
    return sum;
}

int main()
{
    // I open input.txt for reading each line and save them into an array
    ifstream inputFile("input.txt");

    // Verifying if input.txt couldn't be open
    if (!inputFile.is_open())
    {
        cerr << "An error happened trying to open input.txt";
        return 1;
    }

    // Part 1
    long long sum = invalidIDsP1(inputFile);
    cout << "Part 1 answer: " << sum << endl;
    // Part 2
    long long sum1 = invalidIDsP2(inputFile);
    cout << "Part 2 answer: " << sum1 << endl;

    return 0;
}