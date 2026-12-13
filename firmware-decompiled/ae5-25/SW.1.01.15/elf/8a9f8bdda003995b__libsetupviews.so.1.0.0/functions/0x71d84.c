// 功能：析构 DiParental1G 对象。
// 名称：~DiParental1G
// 地址：0x71d84
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental1G::~DiParental1G() */

DiParental1G * __thiscall DiParental1G::~DiParental1G(DiParental1G *this)

{
  *(undefined ***)this = &PTR__DiParental1G_001877c8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
