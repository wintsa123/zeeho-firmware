// 功能：析构 UsbDeviceNotifierWapper 对象。
// 名称：~UsbDeviceNotifierWapper
// 地址：0x30400
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper() */

UsbDeviceNotifierWapper * __thiscall
usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this)

{
  ~UsbDeviceNotifierWapper(this);
  operator_delete(this,0x28);
  return this;
}
