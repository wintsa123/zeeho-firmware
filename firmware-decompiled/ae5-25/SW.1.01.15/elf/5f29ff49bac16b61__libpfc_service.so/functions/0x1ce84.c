// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1ce84
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spplfctrl::IPlfCtrlCallback>::onAsBinder() */

BnInterface<spplfctrl::IPlfCtrlCallback> * __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::onAsBinder
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  return this + 4;
}
