// 功能：构造 ItemStyle 对象。
// 名称：ItemStyle
// 地址：0x1504ee
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ItemStyle::ItemStyle() */

ItemStyle * __thiscall ItemStyle::ItemStyle(ItemStyle *this)

{
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QFont::QFont((QFont *)(this + 0x30));
  QFont::QFont((QFont *)(this + 0x38));
  QFont::QFont((QFont *)(this + 0x40));
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  return this;
}
