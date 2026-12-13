// 功能：析构 BpUsbHostNotifier 对象。
// 名称：~BpUsbHostNotifier
// 地址：0x2ebf4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BpUsbHostNotifier::~BpUsbHostNotifier() */

void __thiscall usb::BpUsbHostNotifier::~BpUsbHostNotifier(BpUsbHostNotifier *this)

{
  ~BpUsbHostNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
