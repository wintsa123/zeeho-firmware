// 功能：构造 String 对象。
// 名称：String
// 地址：0x18050
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::String::String(PList::Node*) */

String * __thiscall PList::String::String(String *this,Node *param_1)

{
  Node::Node((Node *)this,3,param_1);
  *(undefined ***)this = &PTR__String_00028eb4;
  return this;
}
