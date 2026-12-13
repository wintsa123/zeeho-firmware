// 功能：UsbInterface：读取 SubClass。
// 名称：getSubClass
// 地址：0x2c92c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbInterface::getSubClass() */

undefined4 __thiscall usb::UsbInterface::getSubClass(UsbInterface *this)

{
  return *(undefined4 *)(this + 8);
}
