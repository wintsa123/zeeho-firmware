// 功能：构造 BnPlatformControl 对象。
// 名称：BnPlatformControl
// 地址：0x21e3c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlatformControl::BnPlatformControl() */

BnPlatformControl * __thiscall
spplfctrl::BnPlatformControl::BnPlatformControl(BnPlatformControl *this)

{
  android::BnInterface<spplfctrl::IPlatformControl>::BnInterface();
  *(undefined4 *)this = 0x37000;
  *(undefined4 *)(this + 0x10) = 0x37158;
  *(undefined4 *)(this + 4) = 0x370f8;
  return this;
}
