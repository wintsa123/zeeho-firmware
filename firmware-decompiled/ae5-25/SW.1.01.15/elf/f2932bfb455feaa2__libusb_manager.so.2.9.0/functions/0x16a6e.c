// 功能：将调用转交给 configAppleFunction。
// 名称：configAppleFunction
// 地址：0x16a6e
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configAppleFunction(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::configAppleFunction(SPUsbManagerImpl *this,uint param_1)

{
  configAppleFunction((uint)(this + *(int *)(*(int *)this + -0x40)));
  return;
}
