// 功能：析构 SetupAECNormal 对象。
// 名称：~SetupAECNormal
// 地址：0x744f0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECNormal::~SetupAECNormal() */

SetupAECNormal * __thiscall SetupAECNormal::~SetupAECNormal(SetupAECNormal *this)

{
  *(undefined ***)this = &PTR__SetupAECNormal_00187cac;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
