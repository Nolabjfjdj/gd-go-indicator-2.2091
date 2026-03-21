#pragma once

#include <Geode/cocos/menu_nodes/CCMenu.h>

struct IndicatorData;

class LevelIndicatorsList : public geode::Popup {
protected:
    bool init(std::string id);
    cocos2d::CCMenu* createIndicatorCell(IndicatorData const& data, int index);
    void refreshList();
    bool allIndicatorsMatchUniversal();

public:
    static LevelIndicatorsList* create(std::string id);
    void onExit() override;
    void updateUniversalInputPlaceholder(geode::TextInput* universalInput);

protected:
    std::vector<IndicatorData> m_indicators;
    std::vector<CCNode*> m_indicatorCells;
    std::string m_levelId;
    geode::ScrollLayer* m_scrollLayer{};
    cocos2d::CCMenu* m_indicatorsMenu{};
    CCMenuItemSpriteExtra* m_addIndicatorButton{};
    CCMenuItemToggler* m_enableToggler{};
    geode::TextInput* m_maxWidthInput = nullptr;
};
