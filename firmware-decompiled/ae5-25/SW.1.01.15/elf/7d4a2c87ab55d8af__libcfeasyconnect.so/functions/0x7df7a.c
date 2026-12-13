// 功能：析构 TextElement 对象。
// 名称：~TextElement
// 地址：0x7df7a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* TextElement::~TextElement() */

TextElement * __thiscall TextElement::~TextElement(TextElement *this)

{
  QString::~QString((QString *)(this + 0x1c));
  QString::~QString((QString *)(this + 0x10));
  return this;
}
