// 功能：析构 UsbManagerDeathNotifier 对象。
// 名称：~UsbManagerDeathNotifier
// 地址：0x147d8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier() */

UsbManagerDeathNotifier * __thiscall
usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier(UsbManagerDeathNotifier *this)

{
  ~UsbManagerDeathNotifier(this);
  operator_delete(this,0xc);
  return this;
}
