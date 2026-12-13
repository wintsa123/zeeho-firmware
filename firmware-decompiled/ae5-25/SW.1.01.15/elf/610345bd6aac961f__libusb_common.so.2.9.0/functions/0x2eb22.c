// 功能：析构 BnUsbHostNotifier 对象。
// 名称：~BnUsbHostNotifier
// 地址：0x2eb22
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbHostNotifier::~BnUsbHostNotifier() */

BnUsbHostNotifier * __thiscall usb::BnUsbHostNotifier::~BnUsbHostNotifier(BnUsbHostNotifier *this)

{
  ~BnUsbHostNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
