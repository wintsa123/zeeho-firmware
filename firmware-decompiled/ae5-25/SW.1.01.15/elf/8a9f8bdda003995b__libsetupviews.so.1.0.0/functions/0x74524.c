// 功能：析构 SetupAECEnhanced 对象。
// 名称：~SetupAECEnhanced
// 地址：0x74524
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECEnhanced::~SetupAECEnhanced() */

SetupAECEnhanced * __thiscall SetupAECEnhanced::~SetupAECEnhanced(SetupAECEnhanced *this)

{
  *(undefined ***)this = &PTR__SetupAECEnhanced_00187cc0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
