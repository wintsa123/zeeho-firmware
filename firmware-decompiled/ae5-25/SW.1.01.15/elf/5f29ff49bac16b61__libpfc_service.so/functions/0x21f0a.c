// 功能：析构 BnPlatformControl 对象。
// 名称：~BnPlatformControl
// 地址：0x21f0a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::BnPlatformControl::~BnPlatformControl() */

void __thiscall spplfctrl::BnPlatformControl::~BnPlatformControl(BnPlatformControl *this)

{
  ~BnPlatformControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
