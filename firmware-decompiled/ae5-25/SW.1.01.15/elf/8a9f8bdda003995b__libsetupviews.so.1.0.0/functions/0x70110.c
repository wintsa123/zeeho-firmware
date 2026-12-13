// 功能：析构 SetupCvbsOutPAL 对象。
// 名称：~SetupCvbsOutPAL
// 地址：0x70110
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsOutPAL::~SetupCvbsOutPAL() */

SetupCvbsOutPAL * __thiscall SetupCvbsOutPAL::~SetupCvbsOutPAL(SetupCvbsOutPAL *this)

{
  *(undefined ***)this = &PTR__SetupCvbsOutPAL_001873a0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
