// 功能：析构 DiParental1G 对象。
// 名称：~DiParental1G
// 地址：0x71da4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental1G::~DiParental1G() */

DiParental1G * __thiscall DiParental1G::~DiParental1G(DiParental1G *this)

{
  ~DiParental1G(this);
  operator_delete(this,0x14);
  return this;
}
