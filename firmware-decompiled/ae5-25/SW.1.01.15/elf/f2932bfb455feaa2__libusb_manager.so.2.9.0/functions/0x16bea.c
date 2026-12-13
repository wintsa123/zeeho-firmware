// 功能：SPUsbManagerImpl：设置 UsbBcMode。
// 名称：setUsbBcMode
// 地址：0x16bea
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::setUsbBcMode(unsigned int, unsigned int) */

void __thiscall
sp_usb::SPUsbManagerImpl::setUsbBcMode(SPUsbManagerImpl *this,uint param_1,uint param_2)

{
  setUsbBcMode((uint)(this + *(int *)(*(int *)this + -0x8c)),param_1);
  return;
}
