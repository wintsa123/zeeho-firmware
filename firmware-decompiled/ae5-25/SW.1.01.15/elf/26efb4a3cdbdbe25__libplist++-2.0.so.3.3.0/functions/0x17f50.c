// 功能：构造 Real 对象。
// 名称：Real
// 地址：0x17f50
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::Real(double) */

Real * __thiscall PList::Real::Real(Real *this,double param_1)

{
  Node::Node((Node *)this,2,0);
  *(undefined ***)this = &PTR__Real_00028e94;
  plist_set_real_val(SUB84(param_1,0),*(undefined4 *)(this + 4));
  return this;
}
