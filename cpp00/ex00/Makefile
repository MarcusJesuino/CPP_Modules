
#==========================================#
#                CPP EX00                  #
#==========================================#

NAME = megaphone

#---------------COLORS---------------------#

R		= \033[0;31m
G		= \033[0;32m
B		= \033[0;34m
YELLOW	= \033[0;33m
RESET	= \033[0m

#---------------FLAGS----------------------#

CC			= c++
CFLAGS		= -Wall -Wextra -Werror -std=c++98
DEPFLAGS	= -MMD -MP

RM			= rm -rf
MKDIR		= mkdir -p

#---------------DIRECTORIES----------------#

OBJ_DIR = obj

#---------------SOURCES--------------------#

SRC = megaphone.cpp

SRCS =	$(SRC)
OBJS =	$(SRCS:%.cpp=$(OBJ_DIR)/%.o)
DEPS =	$(OBJS:.o=.d)

#---------------RULES----------------------#

all: $(NAME)

$(NAME): $(OBJS)
	@echo -e "$(B) Linking $(NAME)...$(RESET)"
	@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo -e "$(G) ✔ $(NAME) created successfully!$(RESET)"

$(OBJ_DIR)/%.o: %.cpp
	@$(MKDIR) $(dir $@)
	@echo -e "$(YELLOW) Compiling: $<$(RESET)"
	@$(CC) $(CFLAGS) $(DEPFLAGS) -c $< -o $@

clean:
	@echo -e "$(R) Cleaning objects...$(RESET)"
	@$(RM) $(OBJ_DIR)
	@echo -e "$(G) ✔ Clean done$(RESET)"

fclean: clean
	@echo -e "$(R)Removing $(NAME)...$(RESET)"
	@$(RM) $(NAME)
	@echo -e "$(G)✔ Full clean done$(RESET)"

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re