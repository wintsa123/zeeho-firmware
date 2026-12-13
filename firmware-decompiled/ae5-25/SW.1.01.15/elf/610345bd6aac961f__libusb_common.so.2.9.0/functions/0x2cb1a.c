// 功能：析构 UsbInterface 对象。
// 名称：~UsbInterface
// 地址：0x2cb1a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbInterface::~UsbInterface() */

UsbInterface * __thiscall usb::UsbInterface::~UsbInterface(UsbInterface *this)

{
  ~UsbInterface(this);
  operator_delete(this,0x18);
  return this;
}
