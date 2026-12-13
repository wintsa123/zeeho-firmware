// 功能：析构 UsbDeviceNotifierProxy 对象。
// 名称：~UsbDeviceNotifierProxy
// 地址：0x300c2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy() */

void __thiscall usb::UsbDeviceNotifierProxy::~UsbDeviceNotifierProxy(UsbDeviceNotifierProxy *this)

{
  ~UsbDeviceNotifierProxy(this + *(int *)(*(int *)this + -0x1c));
  return;
}
