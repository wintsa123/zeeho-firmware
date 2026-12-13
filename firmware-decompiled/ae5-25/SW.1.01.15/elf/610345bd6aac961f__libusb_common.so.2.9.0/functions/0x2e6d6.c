// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2e6d6
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<usb::IUsbHostNotifier>::~BnInterface() */

void __thiscall
android::BnInterface<usb::IUsbHostNotifier>::~BnInterface(BnInterface<usb::IUsbHostNotifier> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
