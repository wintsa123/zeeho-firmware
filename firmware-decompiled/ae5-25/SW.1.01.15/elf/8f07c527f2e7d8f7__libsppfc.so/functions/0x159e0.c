// 功能：将调用转交给 getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x159e0
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BnInterface<spplfctrl::IPlfCtrlCallback>::getInterfaceDescriptor()
   const */

void __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::getInterfaceDescriptor
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  getInterfaceDescriptor();
  return;
}
