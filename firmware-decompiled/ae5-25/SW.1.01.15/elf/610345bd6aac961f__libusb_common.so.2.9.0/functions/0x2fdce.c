// 功能：析构 BpUsbDeviceNotifier 对象。
// 名称：~BpUsbDeviceNotifier
// 地址：0x2fdce
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier() */

BpUsbDeviceNotifier * __thiscall
usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier(BpUsbDeviceNotifier *this)

{
  ~BpUsbDeviceNotifier(this);
  operator_delete(this,0x1c);
  return this;
}
