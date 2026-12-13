// 功能：析构 TextElement 对象。
// 名称：~TextElement
// 地址：0x1118c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TextElement::~TextElement() */

TextElement * __thiscall TextElement::~TextElement(TextElement *this)

{
  QString::~QString((QString *)(this + 0x1c));
  QString::~QString((QString *)(this + 0x10));
  return this;
}
