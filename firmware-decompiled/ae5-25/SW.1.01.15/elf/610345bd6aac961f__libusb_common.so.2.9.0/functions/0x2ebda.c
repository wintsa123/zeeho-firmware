// 功能：析构 BpUsbHostNotifier 对象。
// 名称：~BpUsbHostNotifier
// 地址：0x2ebda
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbHostNotifier::~BpUsbHostNotifier() */

BpUsbHostNotifier * __thiscall usb::BpUsbHostNotifier::~BpUsbHostNotifier(BpUsbHostNotifier *this)

{
  ~BpUsbHostNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
