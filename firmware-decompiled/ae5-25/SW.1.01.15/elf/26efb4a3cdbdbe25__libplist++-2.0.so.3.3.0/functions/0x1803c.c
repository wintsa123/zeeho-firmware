// 功能：析构 String 对象。
// 名称：~String
// 地址：0x1803c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::~String() */

String * __thiscall PList::String::~String(String *this)

{
  ~String(this);
  operator_delete(this,0xc);
  return this;
}
