// 功能：析构 UsbHostNotifierDeathRecipient 对象。
// 名称：~UsbHostNotifierDeathRecipient
// 地址：0x2accc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient() */

UsbHostNotifierDeathRecipient * __thiscall
usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient
          (UsbHostNotifierDeathRecipient *this)

{
  ~UsbHostNotifierDeathRecipient(this);
  operator_delete(this,0x14);
  return this;
}
