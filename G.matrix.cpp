/** A group of n islands is connected by a set of one-way sea routes. Each sea route has a travel time (in hours) associated with it. You are given the travel times between every pair of islands in the form of an adjacency matrix, where:
•	matrix[i][j] = travel time from island i to island j (0 ≤ i, j < n)
•	If there is no direct route from island i to island j, then matrix[i][j] = -1
•	For any island i, matrix[i][i] = 0 (no self-loop travel time)
Task:
Write a program that:
1.	Reads the adjacency matrix from input
2.	Calculates and prints:
o	Number of islands (n)
o	Total number of direct sea routes
o	For each island, the list of directly reachable islands (sorted ascending)
o	The travel time matrix where -1 is replaced by INF for clarity
Input Format:
•	First line: integer n (1 ≤ n ≤ 20)
•	Next n lines: each with n space-separated integers (values are 0 or positive for travel time, or -1 for no route)
Output Format:
1.	Number of islands: n
2.	Total direct routes: m
3.	For each island i (0 to n-1):
o	Island i can reach directly: [list]
4.	The matrix with -1 replaced by INF
.

Solve : **/
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> createGraph(int n) {
    vector<vector<int>> mat(n, vector<int>(n));
    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }
    return mat;
}

void analyzeGraph(int n, const vector<vector<int>> &mat) {
    int totalRoutes = 0;
    vector<vector<int>> reachable(n);
    
    // Count routes and find reachable islands
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i != j && mat[i][j] != -1) {
                totalRoutes++;
                reachable[i].push_back(j);
            }
        }
        sort(reachable[i].begin(), reachable[i].end());
    }
    
    // Output results
    cout << "Number of islands: " << n << endl;
    cout << "Total direct routes: " << totalRoutes << endl;
    
    for(int i = 0; i < n; i++) {
        cout << "Island " << i << " can reach directly: [";
        for(size_t j = 0; j < reachable[i].size(); j++) {
            if(j > 0) cout << ", ";
            cout << reachable[i][j];
        }
        cout << "]" << endl;
    }
    
    cout << "Matrix:" << endl;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(mat[i][j] == -1) {
                cout << "INF ";
            } else {
                cout << mat[i][j] << " ";
            }
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n
    vector<vector<int>> mat = createGraph(n);
    analyzeGraph(n, mat)
    return 0;
}
