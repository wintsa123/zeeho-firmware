// 功能：UsbDevice：读取 Device。
// 名称：getDevice
// 地址：0x2c940
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getDevice() */

undefined4 __thiscall usb::UsbDevice::getDevice(UsbDevice *this)

{
  return *(undefined4 *)(this + 0xc);
}
