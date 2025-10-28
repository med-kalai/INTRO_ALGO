Algorithme INTRO_ALGO
VAR
    ch : String;
    countChar, countWord, countVowel : INTEGER;

BEGIN
    countChar = 0
    countWord = 1
    countVowel = 0

    WRITE("Saisir une phrase terminée par un point : ")
    READ(ch)

    TantQue ch <> '.'
        countChar += 1

        Si ch = ' ' Alors
            countWord += 1
        FinSi

        Si ch = 'a' Ou ch = 'e' Ou ch = 'i' Ou ch = 'o' Ou ch = 'u' 
           Ou ch = 'A' Ou ch = 'E' Ou ch = 'I' Ou ch = 'O' Ou ch = 'U' Alors
            countVowel += 1
        FinSi

        READ(ch)
    FinTantQue

    WRITE("Longueur de la phrase : ", countChar)
    WRITE("Nombre de mots : ", countWord)
    WRITE("Nombre de voyelles : ", countVowel)
End