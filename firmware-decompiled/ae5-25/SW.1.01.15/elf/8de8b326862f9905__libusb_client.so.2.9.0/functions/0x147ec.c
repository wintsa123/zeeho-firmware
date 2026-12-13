// 功能：析构 UsbManagerDeathNotifier 对象。
// 名称：~UsbManagerDeathNotifier
// 地址：0x147ec
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier() */

void __thiscall
usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier(UsbManagerDeathNotifier *this)

{
  ~UsbManagerDeathNotifier(this + *(int *)(*(int *)this + -0xc));
  return;
}
