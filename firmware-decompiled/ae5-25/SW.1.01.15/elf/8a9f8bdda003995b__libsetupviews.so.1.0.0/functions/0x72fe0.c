// 功能：析构 SetupDrRevrCVBS0 对象。
// 名称：~SetupDrRevrCVBS0
// 地址：0x72fe0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS0::~SetupDrRevrCVBS0() */

SetupDrRevrCVBS0 * __thiscall SetupDrRevrCVBS0::~SetupDrRevrCVBS0(SetupDrRevrCVBS0 *this)

{
  *(undefined ***)this = &PTR__SetupDrRevrCVBS0_001879e4;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
