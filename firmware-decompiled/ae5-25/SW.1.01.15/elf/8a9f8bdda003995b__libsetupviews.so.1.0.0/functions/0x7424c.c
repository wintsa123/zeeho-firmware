// 功能：析构 SetupBCMode5 对象。
// 名称：~SetupBCMode5
// 地址：0x7424c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode5::~SetupBCMode5() */

SetupBCMode5 * __thiscall SetupBCMode5::~SetupBCMode5(SetupBCMode5 *this)

{
  *(undefined ***)this = &PTR__SetupBCMode5_00187c0c;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
