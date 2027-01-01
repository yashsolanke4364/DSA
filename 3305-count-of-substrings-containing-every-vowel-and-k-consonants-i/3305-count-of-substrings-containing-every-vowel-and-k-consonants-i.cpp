class Solution {
public:
    int countOfSubstrings(string word, int k) {
        return atLeast(word, k) - atLeast(word, k + 1);
    }

    int atLeast(string word, int k)
     {
        int n = word.size();
        int low = 0;
        int consonants = 0;
        int count = 0;

        unordered_map<char, int> f;

        for (int high = 0; high < n; high++) {

            if (word[high] == 'a' || word[high] == 'e' ||
                word[high] == 'i' || word[high] == 'o' ||
                word[high] == 'u') {

                f[word[high]]++;
            }
            else {
                consonants++;
            }

            while (f.size() == 5 && consonants >= k) {

                count += n - high;

                if (word[low] == 'a' || word[low] == 'e' ||
                    word[low] == 'i' || word[low] == 'o' ||
                    word[low] == 'u') {

                    f[word[low]]--;

                    if (f[word[low]] == 0) {
                        f.erase(word[low]);
                    }
                }
                else {
                    consonants--;
                }

                low++;
            }
        }

        return count;
    }
};