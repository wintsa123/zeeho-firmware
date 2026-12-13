// 功能：析构 BnUsbManagerNotifier 对象。
// 名称：~BnUsbManagerNotifier
// 地址：0x2dabc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BnUsbManagerNotifier::~BnUsbManagerNotifier() */

void __thiscall usb::BnUsbManagerNotifier::~BnUsbManagerNotifier(BnUsbManagerNotifier *this)

{
  ~BnUsbManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
