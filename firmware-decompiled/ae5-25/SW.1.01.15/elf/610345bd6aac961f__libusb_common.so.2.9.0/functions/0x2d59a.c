// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2d59a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface() */

void __thiscall
android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface
          (BpInterface<usb::IUsbManagerNotifier> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
