// 功能：构造 Boolean 对象。
// 名称：Boolean
// 地址：0x16958
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Boolean::Boolean(void*, PList::Node*) */

Boolean * __thiscall PList::Boolean::Boolean(Boolean *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Boolean_00028dd0;
  return this;
}
