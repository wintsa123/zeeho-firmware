// 功能：析构 BpUsbDeviceNotifier 对象。
// 名称：~BpUsbDeviceNotifier
// 地址：0x2fde8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier() */

void __thiscall usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier(BpUsbDeviceNotifier *this)

{
  ~BpUsbDeviceNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
