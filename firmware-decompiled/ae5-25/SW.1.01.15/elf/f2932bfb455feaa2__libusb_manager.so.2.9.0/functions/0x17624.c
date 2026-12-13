// 功能：SPUsbDeviceImpl：判断是否为 AOA。
// 名称：isAOA
// 地址：0x17624
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::isAOA() */

bool __thiscall sp_usb::SPUsbDeviceImpl::isAOA(SPUsbDeviceImpl *this)

{
  if (*(int *)(this + 0x14) == 0x18d1) {
    return (*(uint *)(this + 0x10) & 0xff00) == 0x2d00;
  }
  return false;
}
