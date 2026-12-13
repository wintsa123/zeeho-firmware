// 功能：将调用转交给 getUsbBcMode。
// 名称：getUsbBcMode
// 地址：0x16c04
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::getUsbBcMode(unsigned int) */

void __thiscall sp_usb::SPUsbManagerImpl::getUsbBcMode(SPUsbManagerImpl *this,uint param_1)

{
  getUsbBcMode((uint)(this + *(int *)(*(int *)this + -0x90)));
  return;
}
