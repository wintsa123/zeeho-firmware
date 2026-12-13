// 功能：SPUsbDeviceImpl：读取 Device。
// 名称：getDevice
// 地址：0x17944
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::getDevice() */

undefined4 __thiscall sp_usb::SPUsbDeviceImpl::getDevice(SPUsbDeviceImpl *this)

{
  return *(undefined4 *)(this + 0xc);
}
