// 功能：析构 Real 对象。
// 名称：~Real
// 地址：0x17ed0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::~Real() */

Real * __thiscall PList::Real::~Real(Real *this)

{
  ~Real(this);
  operator_delete(this,0xc);
  return this;
}
