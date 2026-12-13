// 功能：析构 Parklines 对象。
// 名称：~Parklines
// 地址：0x878fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::~Parklines() */

Parklines * __thiscall Parklines::~Parklines(Parklines *this)

{
  ~Parklines(this);
  operator_delete(this,0x3c);
  return this;
}
