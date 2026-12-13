// 功能：SPUsbDeviceImpl：读取 InterfaceCount。
// 名称：getInterfaceCount
// 地址：0x17948
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getInterfaceCount() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getInterfaceCount(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x2c) + 0x28);
}
