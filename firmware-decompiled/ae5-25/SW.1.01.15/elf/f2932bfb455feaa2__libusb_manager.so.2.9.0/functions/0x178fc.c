// 功能：SPUsbDeviceImpl：读取 SubClass。
// 名称：getSubClass
// 地址：0x178fc
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbDeviceImpl::getSubClass() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getSubClass(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x18) + 0x1c);
}
