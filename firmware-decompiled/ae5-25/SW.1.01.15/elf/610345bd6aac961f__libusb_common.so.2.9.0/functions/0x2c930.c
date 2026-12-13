// 功能：UsbInterface：读取 Protocol。
// 名称：getProtocol
// 地址：0x2c930
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbInterface::getProtocol() */

undefined4 __thiscall usb::UsbInterface::getProtocol(UsbInterface *this)

{
  return *(undefined4 *)(this + 0xc);
}
