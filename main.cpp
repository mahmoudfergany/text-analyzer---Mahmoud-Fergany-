def analyze_text(text):
    # remove punctuation
    for ch in ".,!?":
        text = text.replace(ch, "")

    text = text.lower()
    words = text.split()

    # word count
    word_count = len(words)

    # sentence count
    sentence_count = text.count('.') + text.count('!') + text.count('?')

    # word frequency
    freq = {}
    for w in words:
        freq[w] = freq.get(w, 0) + 1

    # top 10 words
    top_words = sorted(freq.items(), key=lambda x: x[1], reverse=True)[:10]

    return word_count, sentence_count, top_words


def main():
    file = open("sample_text.txt", "r")
    text = file.read()
    file.close()

    word_count, sentence_count, top_words = analyze_text(text)

    print("Word count:", word_count)
    print("Sentence count:", sentence_count)
    print("Top 10 words:")
    for word, count in top_words:
        print(word, ":", count)


main()
