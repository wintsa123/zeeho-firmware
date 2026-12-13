// 功能：构造 Structure 对象。
// 名称：Structure
// 地址：0x16064
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::Structure(PList::Node*) */

Structure * __thiscall PList::Structure::Structure(Structure *this,Node *param_1)

{
  Node::Node((Node *)this,param_1);
  *(undefined **)this = &DAT_00028d88;
  return this;
}
