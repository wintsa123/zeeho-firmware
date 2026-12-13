// 功能：析构 SetupCvbsOutType 对象。
// 名称：~SetupCvbsOutType
// 地址：0x700a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCvbsOutType::~SetupCvbsOutType() */

SetupCvbsOutType * __thiscall SetupCvbsOutType::~SetupCvbsOutType(SetupCvbsOutType *this)

{
  *(undefined ***)this = &PTR__SetupCvbsOutType_001873c8;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
