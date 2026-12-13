// 功能：析构 Real 对象。
// 名称：~Real
// 地址：0x17eb0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Real::~Real() */

Real * __thiscall PList::Real::~Real(Real *this)

{
  *(undefined ***)this = &PTR__Real_00028e94;
  Node::~Node((Node *)this);
  return this;
}
