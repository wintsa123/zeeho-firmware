// 功能：UsbDevice：读取 InterfaceCount。
// 名称：getInterfaceCount
// 地址：0x2c958
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getInterfaceCount() */

undefined4 __thiscall usb::UsbDevice::getInterfaceCount(UsbDevice *this)

{
  return *(undefined4 *)(this + 0x28);
}
