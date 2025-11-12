#include<iostream>
#include<string>
using namespace std;

class Author
{
	string name;
public:
	Author(){}
	Author(string n) { name = n; }
	string GetName() { return name; }
	void SetName(string n) { name = n; }
	void Print()
	{
		cout << "Name: " << name << endl;
	}
};

class Book
{
	string title;
	Author* author;
public:
	Book() {}
	Book(string t, Author* a) { title = t; author = a; }
	string GetTitle() { return title; }
	void SetTitle(string t) { title = t; }
	Author* GetAuthor() { return author; }
	void SetAuthor(Author* a) { author = a; }
	void Print()
	{
		cout << "Title: " << title << "\nAuthor: ";
		author->Print();
	}
};

class Reader
{
	string name;
	string id;
public:
	Reader() {}
	Reader(string n, string i) { name = n; id = i; }
	string GetName() { return name; }
	void SetName(string n) { name = n; }
	string GetID() { return id; }
	void SetID(string i) { id = i; }
	void Print()
	{
		cout << "Name: " << name << "\nID: " << id << endl;
	}
};

class Library
{
	Book* bookArr;
	int bookSize;
	int bookPos;
	Reader* readerArr;
	int readerSize;
	int readerPos;
public:
	Library()
	{
		bookArr = new Book[10];
		bookSize = 10;
		bookPos = 0;

		readerArr = new Reader[10];
		readerSize = 10;
		readerPos = 0;
	}
	Library(int s)
	{
		bookArr = new Book[s];
		bookSize = s;
		bookPos = 0;

		readerArr = new Reader[s];
		readerSize = s;
		readerPos = 0;
	}
	void AddBook(Book& b)
	{
		if (bookPos == bookSize - 1)
		{
			Book* temp = bookArr;
			bookArr = new Book[bookSize + 4];
			for (int i = 0; i < bookSize; i++)
			{
				bookArr[i] = temp[i];
			}
			bookSize += 4;
		}
		bookArr[bookPos] = b;
		bookPos++;
	}
	void AddReader(Reader& r)
	{
		if (readerPos == readerSize - 1)
		{
			Reader* temp = readerArr;
			readerArr = new Reader[readerSize + 4];
			for (int i = 0; i < readerSize; i++)
			{
				readerArr[i] = temp[i];
			}
			readerSize += 4;
		}
		readerArr[readerPos] = r;
		readerPos++;
	}
	void PrintBooks()
	{
		for (int i = 0; i < bookSize; i++)
		{
			bookArr[i].Print();
		}
	}
	void PrintReaders()
	{
		for (int i = 0; i < readerSize; i++)
		{
			readerArr[i].Print();
		}
	}
	~Library()
	{
		delete[] bookArr;
		delete[] readerArr;
	}
};

int main()
{
	Author obj1("Roald Dahl");
	Book obj2("Matilda", &obj1);
	Reader obj3("Shel Silverstein", "1234");
	Library obj4(1);
	obj4.AddBook(obj2);
	obj4.AddReader(obj3);
	obj4.PrintReaders();
	obj4.PrintBooks();
}