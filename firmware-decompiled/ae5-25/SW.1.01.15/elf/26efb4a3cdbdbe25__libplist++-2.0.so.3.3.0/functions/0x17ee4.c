// 功能：构造 Real 对象。
// 名称：Real
// 地址：0x17ee4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::Real(PList::Node*) */

Real * __thiscall PList::Real::Real(Real *this,Node *param_1)

{
  Node::Node((Node *)this,2,param_1);
  *(undefined ***)this = &PTR__Real_00028e94;
  return this;
}
