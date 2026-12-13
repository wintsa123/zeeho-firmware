// 功能：析构 DiParental6R 对象。
// 名称：~DiParental6R
// 地址：0x71c80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental6R::~DiParental6R() */

DiParental6R * __thiscall DiParental6R::~DiParental6R(DiParental6R *this)

{
  *(undefined ***)this = &PTR__DiParental6R_00187764;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
