// 功能：析构 IPlatformControl 对象。
// 名称：~IPlatformControl
// 地址：0x1f1a6
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spplfctrl::IPlatformControl::~IPlatformControl() */

void __thiscall spplfctrl::IPlatformControl::~IPlatformControl(IPlatformControl *this)

{
  ~IPlatformControl(this + *(int *)(*(int *)this + -0xc));
  return;
}
