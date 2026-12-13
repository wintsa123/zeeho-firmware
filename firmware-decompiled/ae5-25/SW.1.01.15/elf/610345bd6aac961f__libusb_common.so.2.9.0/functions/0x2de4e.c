// 功能：析构 UsbManagerNotifierProxy 对象。
// 名称：~UsbManagerNotifierProxy
// 地址：0x2de4e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy() */

void __thiscall
usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy(UsbManagerNotifierProxy *this)

{
  ~UsbManagerNotifierProxy(this + *(int *)(*(int *)this + -0x14));
  return;
}
