#include <iostream>
#include <vector>
using namespace std;

int knapsack(int W, vector<int>& wt, vector<int>& val)
{
    int n = wt.size();

    vector<int> dp(W + 1, 0);

    for(int i = 0; i < n; i++)
    {
        for(int w = W; w >= wt[i]; w--)
        {
            dp[w] = max(dp[w],
                        val[i] + dp[w - wt[i]]);
        }
    }

    return dp[W];
}

int main()
{
    vector<int> wt = {1, 2, 4, 5};
    vector<int> val = {5, 4, 8, 6};

    int W = 5;

    cout << knapsack(W, wt, val);

    return 0;
}






