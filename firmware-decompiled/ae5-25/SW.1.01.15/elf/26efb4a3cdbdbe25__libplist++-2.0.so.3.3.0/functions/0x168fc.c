// 功能：析构 Boolean 对象。
// 名称：~Boolean
// 地址：0x168fc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::~Boolean() */

Boolean * __thiscall PList::Boolean::~Boolean(Boolean *this)

{
  *(undefined ***)this = &PTR__Boolean_00028dd0;
  Node::~Node((Node *)this);
  return this;
}
