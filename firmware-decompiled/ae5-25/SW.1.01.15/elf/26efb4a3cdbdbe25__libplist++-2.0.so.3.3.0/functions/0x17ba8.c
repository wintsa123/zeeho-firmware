// 功能：构造 Integer 对象。
// 名称：Integer
// 地址：0x17ba8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Integer::Integer(PList::Node*) */

Integer * __thiscall PList::Integer::Integer(Integer *this,Node *param_1)

{
  Node::Node((Node *)this,1,param_1);
  *(undefined ***)this = &PTR__Integer_00028e54;
  return this;
}
