bool isAnagram(char* s, char* t) {
    int hashTable[26] = {0};
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            int value = s[i] - 'a';
            hashTable[value]++;
        }
        else if (s[i] >= 'A' && s[i] <= 'Z')
        {
            int value = s[i] - 'A';
            hashTable[value]++;
        }
    }
    for (int j = 0; t[j] != '\0'; j++)
    {
        if (t[j] >= 'a' && t[j] <= 'z')
        {
            int value = t[j] - 'a';
            hashTable[value]--;
        }
        else if (t[j] >= 'A' && t[j] <= 'Z')
        {
            int value = t[j] - 'A';
            hashTable[value]--;
        }
    }
    bool validAnagram = true;
    for (int k = 0; k < 26; k++)
    {
        if (hashTable[k] != 0)
        {
            validAnagram = false;
        }
    }

    return validAnagram;
}
