
#include <iostream>
using namespace std;

// Node class
class Node
{
public:
    int vertex;
    Node* next;

    Node(int v)
    {
        vertex = v;
        next = NULL;
    }
};

// Graph class
class Graph
{
private:
    Node* adj[5];
    char vertices[5] = { 'A', 'B', 'C', 'D', 'E' };

public:

    Graph()
    {
        for (int i = 0; i < 5; i++)
        {
            adj[i] = NULL;
        }
    }

    void addEdge(int u, int v)
    {
        Node* newNode = new Node(v);
        newNode->next = adj[u];
        adj[u] = newNode;

        Node* newNode2 = new Node(u);
        newNode2->next = adj[v];
        adj[v] = newNode2;
    }
    void display()
    {
        cout << "\nAdjacency List:\n\n";

        for (int i = 0; i < 5; i++)
        {
            cout << vertices[i] << " -> ";

            Node* temp = adj[i];

            while (temp != NULL)
            {
                cout << vertices[temp->vertex];
                temp = temp->next;

                if (temp != NULL)
                    cout << " -> ";
            }

            cout << endl;
        }
    }

    void checkEdge(char a, char b)
    {
        int u = a - 'A';
        int v = b - 'A';

        if (u < 0 || u >= 5 || v < 0 || v >= 5)
        {
            cout << "Invalid vertex!";
            return;
        }

        Node* temp = adj[u];

        while (temp != NULL)
        {
            if (temp->vertex == v)
            {
                cout << "Direct edge exists between "
                    << a << " and " << b;
                return;
            }

            temp = temp->next;
        }

        cout << "No direct edge exists between "
            << a << " and " << b;
    }
};

int main2()
{
    Graph g;

    g.addEdge(0, 1); // A-B
    g.addEdge(0, 2); // A-C
    g.addEdge(1, 3); // B-D
    g.addEdge(2, 3); // C-D
    g.addEdge(2, 4); // C-E
    g.addEdge(3, 4); // D-E

    g.display();

    char a, b;

    cout << "\nEnter first vertex (A-E): ";
    cin >> a;

    cout << "Enter second vertex (A-E): ";
    cin >> b;

    g.checkEdge(a, b);

    return 0;
}
