// 功能：UsbDevice：读取 ProductId。
// 名称：getProductId
// 地址：0x2c950
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getProductId() */

undefined4 __thiscall usb::UsbDevice::getProductId(UsbDevice *this)

{
  return *(undefined4 *)(this + 0x10);
}
