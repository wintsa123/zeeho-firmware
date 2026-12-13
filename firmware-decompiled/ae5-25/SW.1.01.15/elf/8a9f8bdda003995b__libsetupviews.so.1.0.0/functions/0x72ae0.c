// 功能：析构 SetupBT 对象。
// 名称：~SetupBT
// 地址：0x72ae0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBT::~SetupBT() */

SetupBT * __thiscall SetupBT::~SetupBT(SetupBT *this)

{
  *(undefined ***)this = &PTR__SetupBT_001878a4;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
