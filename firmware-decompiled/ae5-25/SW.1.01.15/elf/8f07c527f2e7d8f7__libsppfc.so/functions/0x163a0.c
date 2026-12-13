// 功能：构造 BnPlfCtrlCallback 对象。
// 名称：BnPlfCtrlCallback
// 地址：0x163a0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BnPlfCtrlCallback::BnPlfCtrlCallback() */

BnPlfCtrlCallback * __thiscall
spplfctrl::BnPlfCtrlCallback::BnPlfCtrlCallback(BnPlfCtrlCallback *this)

{
  android::BnInterface<spplfctrl::IPlfCtrlCallback>::BnInterface();
  *(code **)this = android::BBinder::onTransact;
  *(undefined4 *)(this + 0x10) = 0x2a19c;
  *(undefined4 *)(this + 4) = 0x2a13c;
  return this;
}
