// 功能：构造 Data 对象。
// 名称：Data
// 地址：0x16ac0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::Data(void*, PList::Node*) */

Data * __thiscall PList::Data::Data(Data *this,void *param_1,Node *param_2)

{
  Node::Node((Node *)this,param_1,param_2);
  *(undefined ***)this = &PTR__Data_00028df0;
  return this;
}
