// 功能：SPUsbDeviceImpl：判断是否为 Invalidate。
// 名称：isInvalidate
// 地址：0x17540
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::isInvalidate() */

bool __thiscall sp_usb::SPUsbDeviceImpl::isInvalidate(SPUsbDeviceImpl *this)

{
  return *(int *)(this + 0x18) == 0x1f;
}
