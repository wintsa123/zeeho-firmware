// 功能：析构 Key 对象。
// 名称：~Key
// 地址：0x17ce0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Key::~Key() */

Key * __thiscall PList::Key::~Key(Key *this)

{
  *(undefined ***)this = &PTR__Key_00028e74;
  Node::~Node((Node *)this);
  return this;
}
