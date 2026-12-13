// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1709c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface() */

void __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  ~BnInterface(this + -4);
  return;
}
