// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2a972
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<usb::IUsbManager>::~BnInterface() */

void __thiscall
android::BnInterface<usb::IUsbManager>::~BnInterface(BnInterface<usb::IUsbManager> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
