

/*
  Header file containing info about user interface

  Copyright (C) 2017  Charlie Sale

  This program is free software: you can redistribute it and/or modify
  it under the terms of the GNU General Public License as published by
  the Free Software Foundation, either version 3 of the License, or
  (at your option) any later version.

  This program is distributed in the hope that it will be useful,
  but WITHOUT ANY WARRANTY; without even the implied warranty of
  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
  GNU General Public License for more details.

  You should have received a copy of the GNU General Public License
  along with this program.  If not, see <http://www.gnu.org/licenses/>.

 */

#ifndef UI_H
#define UI_H

#include <ncurses.h>
#include <panel.h>
#include <menu.h>

// struct for holding parts of interface

extern const char** menu_items = {
  "New",
  "Open",
  "Decompress",
  "Quit"
};

typedef struct _archive_ui
{

  struct
  {
    MENU*  cmd_menu;   // menu with command data
    ITEM** cmd_items;  // commands to go in menu
    ITEM*  cur_item;   // item currently selected
  } menu;

} ui_t;

/* Begin decls */

/*
  Initilize user interface struct with some given data
 */
ui_t
create_ui(int, int);

void
destroy_ui();

#endif // UI_H
