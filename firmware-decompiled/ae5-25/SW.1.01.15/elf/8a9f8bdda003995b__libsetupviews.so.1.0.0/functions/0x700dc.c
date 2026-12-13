// 功能：析构 SetupCvbsOutNTSC 对象。
// 名称：~SetupCvbsOutNTSC
// 地址：0x700dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsOutNTSC::~SetupCvbsOutNTSC() */

SetupCvbsOutNTSC * __thiscall SetupCvbsOutNTSC::~SetupCvbsOutNTSC(SetupCvbsOutNTSC *this)

{
  *(undefined ***)this = &PTR__SetupCvbsOutNTSC_001873b4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
