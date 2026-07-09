#include <iostream>

int main(int ac, char **av)
{
	std::string	x;
	size_t		j;
	int			i;

	i = 1;
	if (ac > 1)
	{
		while (i < ac)
		{
			x = av[i];
			j = 0;
			while(j < x.length())
			{
				x[j] = toupper(x[j]);
				j++;
			}
			std::cout << x;
			i++;
			if(av[i])
				std::cout << " ";
		}
		std::cout << std::endl;
	}
	else
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	}
	return (0);
}