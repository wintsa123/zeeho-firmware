// 功能：析构 UsbManagerNotifierProxy 对象。
// 名称：~UsbManagerNotifierProxy
// 地址：0x2de60
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy() */

UsbManagerNotifierProxy * __thiscall
usb::UsbManagerNotifierProxy::~UsbManagerNotifierProxy(UsbManagerNotifierProxy *this)

{
  ~UsbManagerNotifierProxy(this);
  operator_delete(this,0x38);
  return this;
}
