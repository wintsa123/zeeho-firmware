// 功能：UsbDevice：读取 SubClass。
// 名称：getSubClass
// 地址：0x2c948
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getSubClass() */

undefined4 __thiscall usb::UsbDevice::getSubClass(UsbDevice *this)

{
  return *(undefined4 *)(this + 0x1c);
}
