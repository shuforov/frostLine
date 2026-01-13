#ifndef MAIN_MENU_SCENE_H
#define MAIN_MENU_SCENE_H

#include "scene.h"

Scene mainMenuSceneInit();
void mainMenuSceneLoadTiles();
void mainMenuSceneUpdate();
void mainMenuSceneInputHandler();
void mainMenuSceneSelectorHandle(u16 typePopUp, u16 typeDiraction);
void mainMenuSceneUnloadTiles();
void mainMenuDrawMainWindow();
void mainMenuDrawMainCursor();
void mainMenuDrawLoadWindow();
void mainMenuMainWindowInit();
void mainMenuLoadWindowInit();
void mainMenuDrawLoadCursor();
void mainMenuMetaDataInit();

#endif
