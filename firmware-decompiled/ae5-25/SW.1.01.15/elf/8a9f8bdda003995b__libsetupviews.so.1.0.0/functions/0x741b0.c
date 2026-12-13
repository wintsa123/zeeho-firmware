// 功能：析构 SetupBCMode3 对象。
// 名称：~SetupBCMode3
// 地址：0x741b0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBCMode3::~SetupBCMode3() */

SetupBCMode3 * __thiscall SetupBCMode3::~SetupBCMode3(SetupBCMode3 *this)

{
  *(undefined ***)this = &PTR__SetupBCMode3_00187c34;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
