// 功能：析构 UsbManagerNotifierDeathRecipient 对象。
// 名称：~UsbManagerNotifierDeathRecipient
// 地址：0x2ac28
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient() */

UsbManagerNotifierDeathRecipient * __thiscall
usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient
          (UsbManagerNotifierDeathRecipient *this)

{
  ~UsbManagerNotifierDeathRecipient(this);
  operator_delete(this,0x14);
  return this;
}
