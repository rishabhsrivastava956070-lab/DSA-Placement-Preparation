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
    int n;
    cin >> n;

    vector<int> wt(n);
    vector<int> val(n);

    for(int i = 0; i < n; i++)
        cin >> wt[i];

    for(int i = 0; i < n; i++)
        cin >> val[i];

    int W;
    cin >> W;

    cout << knapsack(W, wt, val);

    return 0;
}