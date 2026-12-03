
#include <iostream>
using namespace std;

int main()
{
    char vertices[5] = { 'A', 'B', 'C', 'D', 'E' };
    int matrix[5][5] = { 0 };

    // Insert edges
    matrix[0][1] = 1;
    matrix[1][0] = 1;

    matrix[0][2] = 1;
    matrix[2][0] = 1;

    matrix[1][3] = 1;
    matrix[3][1] = 1;

    matrix[2][3] = 1;
    matrix[3][2] = 1;

    matrix[2][4] = 1;
    matrix[4][2] = 1;

    matrix[3][4] = 1;
    matrix[4][3] = 1;

    // Display adjacency matrix
    cout << "Adjacency Matrix:\n\n";

    cout << "  ";
    for (int i = 0; i < 5; i++)
    {
        cout << vertices[i] << " ";
    }

    cout << endl;

    for (int i = 0; i < 5; i++)
    {
        cout << vertices[i] << " ";

        for (int j = 0; j < 5; j++)
        {
            cout << matrix[i][j] << " ";
        }

        cout << endl;
    }

    // Check edge between two vertices
    char v1, v2;

    cout << "\nEnter first vertex (A-E): ";
    cin >> v1;

    cout << "Enter second vertex (A-E): ";
    cin >> v2;

    int row = v1 - 'A';
    int col = v2 - 'A';

    if (row >= 0 && row < 5 &&
        col >= 0 && col < 5)
    {
        if (matrix[row][col] == 1)
        {
            cout << "Direct edge exists between "
                << v1 << " and " << v2;
        }
        else
        {
            cout << "No direct edge exists between "
                << v1 << " and " << v2;
        }
    }
    else
    {
        cout << "Invalid vertex!";
    }

    return 0;
}
