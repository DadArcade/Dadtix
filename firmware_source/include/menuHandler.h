#pragma once
#include <string>
#include <list>
#include <vector>
#include <string.h>
#include "htmlParser.h"
#include <Epub.h>
#include <dirent.h>
#include "esp_log.h"
#include "renderer.h"
#include <map>
#include <memory>
#include "UIElements.h"

class MenuHandler
{
    public:
        MenuHandler(Renderer *renderer);

        void middleButtonAction();
        void rightButtonAction();
        void leftButtonAction();
        void upButtonAction();
        void downButtonAction();
        void rightPageAction();
        void leftPageAction();

        void layoutReadMenu(std::vector<Author>& authorList);
        void SetBookElementActive(Book* book);
        void refreshRecentBooksElement();
        void layoutFontSelect();
        void updateFontSize();
        void updateFontSelect();
        void updateFont();
        
        void drawMenu();
        void drawValuePartial();
        void drawLibraryDetails();
        void drawLibraryInfo();
        void drawSettingsInfo();
        void drawDeviceSettingsSummary();
        void drawNowReadingEmpty();
        void drawTransferInfo();
        void drawBookInfo(Book *book, const std::string &headerText = "✦  BOOK DETAILS  ✦", const std::string &legendText = "▶ Open Book     ● Toggle Fav     ◀ Back");
        void drawAuthorInfo(Author *author);
        Book* getNowReadingBook();
        void updateNowReadingElement();
        void openBook(Book *book);
        bool buzzDisabled = false;
        std::function<void()> displayIdleCallbackReturn;

        Renderer *renderer;
        std::shared_ptr<UIElement> currentElement;
        std::shared_ptr<MenuElement> mainMenu;
        std::shared_ptr<MenuElement> settingsMenu;
        std::shared_ptr<MenuElement> deviceSettingsMenu;
        std::shared_ptr<MenuElement> readSettingsMenu;
        std::shared_ptr<MenuElement> einkSettingsMenu;
        std::shared_ptr<MenuElement> authorMenu;
        std::shared_ptr<ActionElement> nowReadingButton;
        std::shared_ptr<ActionElement> fileTransferButton;
        Author recentBooksAuthor;
        std::shared_ptr<AuthorElement> recentBooksElement;
        std::shared_ptr<ValueElement> fontSelectBox; 
        std::shared_ptr<ValueElement> fontSizeBox; 

        unsigned char* leftPageFrameBuffer;
        unsigned char* rightPageFrameBuffer;
        unsigned char* prevRightPageFrameBuffer = nullptr;
    private:

};