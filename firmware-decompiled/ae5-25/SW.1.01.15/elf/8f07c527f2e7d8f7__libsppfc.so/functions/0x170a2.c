// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x170a2
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface() */

BnInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
