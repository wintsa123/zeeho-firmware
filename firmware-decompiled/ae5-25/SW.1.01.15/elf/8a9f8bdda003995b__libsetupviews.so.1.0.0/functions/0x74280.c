// 功能：析构 SetupBCMode6 对象。
// 名称：~SetupBCMode6
// 地址：0x74280
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode6::~SetupBCMode6() */

SetupBCMode6 * __thiscall SetupBCMode6::~SetupBCMode6(SetupBCMode6 *this)

{
  *(undefined ***)this = &PTR__SetupBCMode6_00187bf8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
