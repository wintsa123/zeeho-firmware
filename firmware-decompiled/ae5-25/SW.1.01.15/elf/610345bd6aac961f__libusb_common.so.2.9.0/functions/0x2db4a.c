// 功能：析构 BpUsbManagerNotifier 对象。
// 名称：~BpUsbManagerNotifier
// 地址：0x2db4a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BpUsbManagerNotifier::~BpUsbManagerNotifier() */

void __thiscall usb::BpUsbManagerNotifier::~BpUsbManagerNotifier(BpUsbManagerNotifier *this)

{
  ~BpUsbManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
