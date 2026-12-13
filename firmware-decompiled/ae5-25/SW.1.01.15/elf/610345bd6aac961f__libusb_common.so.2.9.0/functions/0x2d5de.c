// 功能：析构 IUsbManagerNotifier 对象。
// 名称：~IUsbManagerNotifier
// 地址：0x2d5de
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::IUsbManagerNotifier::~IUsbManagerNotifier() */

void __thiscall usb::IUsbManagerNotifier::~IUsbManagerNotifier(IUsbManagerNotifier *this)

{
  ~IUsbManagerNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
