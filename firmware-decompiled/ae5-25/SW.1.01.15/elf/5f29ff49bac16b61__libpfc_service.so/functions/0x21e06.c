// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x21e06
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface() */

void __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
