// 功能：UsbDevice：读取 VendorId。
// 名称：getVendorId
// 地址：0x2c94c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getVendorId() */

undefined4 __thiscall usb::UsbDevice::getVendorId(UsbDevice *this)

{
  return *(undefined4 *)(this + 0x14);
}
