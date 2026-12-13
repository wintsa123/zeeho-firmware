// 功能：析构 UsbHostNotifierWapper 对象。
// 名称：~UsbHostNotifierWapper
// 地址：0x2f20c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierWapper::~UsbHostNotifierWapper() */

UsbHostNotifierWapper * __thiscall
usb::UsbHostNotifierWapper::~UsbHostNotifierWapper(UsbHostNotifierWapper *this)

{
  ~UsbHostNotifierWapper(this);
  operator_delete(this,0x28);
  return this;
}
