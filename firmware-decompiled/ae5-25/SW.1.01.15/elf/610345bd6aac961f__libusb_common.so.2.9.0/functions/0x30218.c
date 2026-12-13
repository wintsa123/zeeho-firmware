// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x30218
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbDeviceNotifierProxy::attach(android::sp<usb::UsbDeviceItf> const&) */

void __thiscall usb::UsbDeviceNotifierProxy::attach(UsbDeviceNotifierProxy *this,sp *param_1)

{
  attach((sp *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
