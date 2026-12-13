// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x16330
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlfCtrlCallback>::BnInterface() */

BnInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  spplfctrl::IPlfCtrlCallback::IPlfCtrlCallback((IPlfCtrlCallback *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x28924;
  *(undefined4 *)(this + 0x10) = 0x289ac;
  *(undefined4 *)(this + 4) = 0x2894c;
  return this;
}
