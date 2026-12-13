// 功能：析构 TitleStateStyle 对象。
// 名称：~TitleStateStyle
// 地址：0x150da4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TitleStateStyle::~TitleStateStyle() */

TitleStateStyle * __thiscall TitleStateStyle::~TitleStateStyle(TitleStateStyle *this)

{
  QList<QString>::~QList((QList<QString> *)(this + 0x98));
  QList<QString>::~QList((QList<QString> *)(this + 0x94));
  ItemStyle::~ItemStyle((ItemStyle *)this);
  return this;
}
