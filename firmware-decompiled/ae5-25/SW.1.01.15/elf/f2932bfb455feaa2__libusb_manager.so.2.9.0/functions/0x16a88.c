// 功能：将调用转交给 configUsbFunction。
// 名称：configUsbFunction
// 地址：0x16a88
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::configUsbFunction(sp_usb::usb_function_type) */

void __thiscall sp_usb::SPUsbManagerImpl::configUsbFunction(SPUsbManagerImpl *this)

{
  configUsbFunction(this + *(int *)(*(int *)this + -0x44));
  return;
}
