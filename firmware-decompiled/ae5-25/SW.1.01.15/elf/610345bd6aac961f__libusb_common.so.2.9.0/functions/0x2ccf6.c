// 功能：析构 UsbDevice 对象。
// 名称：~UsbDevice
// 地址：0x2ccf6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::~UsbDevice() */

UsbDevice * __thiscall usb::UsbDevice::~UsbDevice(UsbDevice *this)

{
  ~UsbDevice(this);
  operator_delete(this,0x48);
  return this;
}
