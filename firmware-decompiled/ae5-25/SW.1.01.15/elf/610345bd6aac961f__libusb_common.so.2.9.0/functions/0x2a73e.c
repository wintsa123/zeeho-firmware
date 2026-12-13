// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a73e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbManager>::~BpInterface() */

BpInterface<usb::IUsbManager> * __thiscall
android::BpInterface<usb::IUsbManager>::~BpInterface(BpInterface<usb::IUsbManager> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
