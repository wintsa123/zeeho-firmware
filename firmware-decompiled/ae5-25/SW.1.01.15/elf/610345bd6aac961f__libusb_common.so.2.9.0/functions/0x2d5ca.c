// 功能：析构 IUsbManagerNotifier 对象。
// 名称：~IUsbManagerNotifier
// 地址：0x2d5ca
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbManagerNotifier::~IUsbManagerNotifier() */

IUsbManagerNotifier * __thiscall
usb::IUsbManagerNotifier::~IUsbManagerNotifier(IUsbManagerNotifier *this)

{
  ~IUsbManagerNotifier(this);
  operator_delete(this,0xc);
  return this;
}
