#include <stdio.h>
#include <string.h>

int main()
{
	// open file stream
	FILE *request = fopen("./request.txt", "r");

	// creating buffer of size bufferSize
	int bufferSize = 256;
	char buffer[bufferSize];

	// creating pointer to hold the char address in strsep
	char *pBuffer = buffer;

	// checking if request is null
	if (request == NULL)
	{
		// printing error
		perror("Error opening file");
		return 1;
	}

		// loading request into buffer
		char *line = fgets(buffer, bufferSize, request);

		// check if loading buffer fails
		if (line == NULL)
		{
			// printing error
			perror("Error loading buffer");
			return 1;
		}

	// loop to get each word
	while (pBuffer != NULL)
	{	
		// grab a word from buffer
		char *word = strsep(&pBuffer, " \n");
		printf("%s\n", word);
	}

	// close file stream
	fclose(request);

	return 0;
}