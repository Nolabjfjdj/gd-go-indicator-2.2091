#pragma once

class ColorPicker : public CCMenuItemSpriteExtra {
protected:
    bool init(cocos2d::ccColor4B const& value, geode::Function<void(cocos2d::ccColor4B const&)> callback);
    void onPickColor(CCObject*);

public:
    static ColorPicker* create(cocos2d::ccColor4B const& value, geode::Function<void(cocos2d::ccColor4B const&)> callback);

protected:
    geode::Function<void(cocos2d::ccColor4B const&)> m_callback;
    cocos2d::CCSprite* m_colorSprite{};
    cocos2d::ccColor4B m_color{};
};
