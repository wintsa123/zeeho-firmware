// 功能：析构 IUsbManagerNotifier 对象。
// 名称：~IUsbManagerNotifier
// 地址：0x2d5b0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d4a2) */
/* WARNING: Removing unreachable block (ram,0x0002d4a8) */
/* usb::IUsbManagerNotifier::~IUsbManagerNotifier() */

IUsbManagerNotifier * __thiscall
usb::IUsbManagerNotifier::~IUsbManagerNotifier(IUsbManagerNotifier *this)

{
  *(undefined4 *)this = 0x461f8;
  *(undefined4 *)(this + 4) = 0x46228;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
