// 功能：UsbDevice：读取 Class。
// 名称：getClass
// 地址：0x2c944
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getClass() */

undefined4 __thiscall usb::UsbDevice::getClass(UsbDevice *this)

{
  return *(undefined4 *)(this + 0x18);
}
