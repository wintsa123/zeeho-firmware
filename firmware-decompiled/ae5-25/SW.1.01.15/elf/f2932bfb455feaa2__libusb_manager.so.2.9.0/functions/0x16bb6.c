// 功能：将调用转交给 getUsbDeviceCount。
// 名称：getUsbDeviceCount
// 地址：0x16bb6
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::getUsbDeviceCount() */

void __thiscall sp_usb::SPUsbManagerImpl::getUsbDeviceCount(SPUsbManagerImpl *this)

{
  getUsbDeviceCount(this + *(int *)(*(int *)this + -0x70));
  return;
}
