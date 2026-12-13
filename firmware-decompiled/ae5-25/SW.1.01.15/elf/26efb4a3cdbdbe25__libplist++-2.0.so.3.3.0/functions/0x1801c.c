// 功能：析构 String 对象。
// 名称：~String
// 地址：0x1801c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::~String() */

String * __thiscall PList::String::~String(String *this)

{
  *(undefined ***)this = &PTR__String_00028eb4;
  Node::~Node((Node *)this);
  return this;
}
