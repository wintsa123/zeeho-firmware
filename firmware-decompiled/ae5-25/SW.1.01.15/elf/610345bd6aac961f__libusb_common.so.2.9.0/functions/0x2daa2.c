// 功能：析构 BnUsbManagerNotifier 对象。
// 名称：~BnUsbManagerNotifier
// 地址：0x2daa2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManagerNotifier::~BnUsbManagerNotifier() */

BnUsbManagerNotifier * __thiscall
usb::BnUsbManagerNotifier::~BnUsbManagerNotifier(BnUsbManagerNotifier *this)

{
  ~BnUsbManagerNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
