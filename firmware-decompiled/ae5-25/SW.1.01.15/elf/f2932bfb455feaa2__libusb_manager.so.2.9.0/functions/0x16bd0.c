// 功能：SPUsbManagerImpl：设置 UsbTestMode。
// 名称：setUsbTestMode
// 地址：0x16bd0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::setUsbTestMode(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::setUsbTestMode(SPUsbManagerImpl *this,uint param_1)

{
  setUsbTestMode((uint)(this + *(int *)(*(int *)this + -0x88)));
  return;
}
