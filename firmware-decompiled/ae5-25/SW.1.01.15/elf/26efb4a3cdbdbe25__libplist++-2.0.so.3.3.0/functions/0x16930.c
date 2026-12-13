// 功能：构造 Boolean 对象。
// 名称：Boolean
// 地址：0x16930
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::Boolean(PList::Node*) */

Boolean * __thiscall PList::Boolean::Boolean(Boolean *this,Node *param_1)

{
  Node::Node((Node *)this,0,param_1);
  *(undefined ***)this = &PTR__Boolean_00028dd0;
  return this;
}
