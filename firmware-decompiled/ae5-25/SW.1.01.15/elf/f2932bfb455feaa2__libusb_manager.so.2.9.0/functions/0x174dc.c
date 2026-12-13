// 功能：SPUsbDeviceImpl：读取 Class。
// 名称：getClass
// 地址：0x174dc
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::getClass() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getClass(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + 0x18);
}
