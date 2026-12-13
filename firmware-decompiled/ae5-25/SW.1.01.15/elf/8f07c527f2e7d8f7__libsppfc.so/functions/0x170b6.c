// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x170b6
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface() */

void __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
