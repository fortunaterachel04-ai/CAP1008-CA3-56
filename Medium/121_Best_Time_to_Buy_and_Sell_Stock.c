int maxProfit(int* prices, int pricesSize)
{
    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < pricesSize; i++)
    {
        // Check if we found a cheaper buying price
        if (prices[i] < minPrice)
        {
            minPrice = prices[i];
        }

        // Calculate possible profit
        int profit = prices[i] - minPrice;

        // Update maximum profit
        if (profit > maxProfit)
        {
            maxProfit = profit;
        }
    }

    return maxProfit;
}
