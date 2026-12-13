// 功能：UsbDevice：读取 DeviceId。
// 名称：getDeviceId
// 地址：0x2c938
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getDeviceId() */

undefined4 __thiscall usb::UsbDevice::getDeviceId(UsbDevice *this)

{
  return *(undefined4 *)(this + 4);
}
