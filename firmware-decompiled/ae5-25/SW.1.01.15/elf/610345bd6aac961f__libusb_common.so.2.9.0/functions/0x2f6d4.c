// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2f6d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface() */

void __thiscall
android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface
          (BpInterface<usb::IUsbDeviceNotifier> *this)

{
  ~BpInterface(this + -4);
  return;
}
