// 功能：析构 IUsbDeviceNotifier 对象。
// 名称：~IUsbDeviceNotifier
// 地址：0x2f732
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::IUsbDeviceNotifier::~IUsbDeviceNotifier() */

void __thiscall usb::IUsbDeviceNotifier::~IUsbDeviceNotifier(IUsbDeviceNotifier *this)

{
  ~IUsbDeviceNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
