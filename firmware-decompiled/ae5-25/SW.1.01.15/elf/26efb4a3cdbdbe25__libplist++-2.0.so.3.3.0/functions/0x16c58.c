// 功能：析构 Date 对象。
// 名称：~Date
// 地址：0x16c58
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Date::~Date() */

Date * __thiscall PList::Date::~Date(Date *this)

{
  *(undefined ***)this = &PTR__Date_00028e10;
  Node::~Node((Node *)this);
  return this;
}
