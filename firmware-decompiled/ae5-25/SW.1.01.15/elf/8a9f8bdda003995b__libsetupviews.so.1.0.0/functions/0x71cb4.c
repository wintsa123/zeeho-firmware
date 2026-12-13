// 功能：析构 DiParental5 对象。
// 名称：~DiParental5
// 地址：0x71cb4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* DiParental5::~DiParental5() */

DiParental5 * __thiscall DiParental5::~DiParental5(DiParental5 *this)

{
  *(undefined ***)this = &PTR__DiParental5_00187778;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
