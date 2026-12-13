// 功能：UsbInterface：读取 Class。
// 名称：getClass
// 地址：0x2c928
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbInterface::getClass() */

undefined4 __thiscall usb::UsbInterface::getClass(UsbInterface *this)

{
  return *(undefined4 *)(this + 4);
}
