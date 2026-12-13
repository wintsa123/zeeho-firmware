// 功能：构造 Array 对象。
// 名称：Array
// 地址：0x163bc
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Array::Array(PList::Node*) */

Array * __thiscall PList::Array::Array(Array *this,Node *param_1)

{
  Structure::Structure((Structure *)this,4,param_1);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Array_00028dac;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
