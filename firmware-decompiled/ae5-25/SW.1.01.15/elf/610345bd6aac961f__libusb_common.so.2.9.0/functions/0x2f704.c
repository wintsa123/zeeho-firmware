// 功能：析构 IUsbDeviceNotifier 对象。
// 名称：~IUsbDeviceNotifier
// 地址：0x2f704
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f5f6) */
/* WARNING: Removing unreachable block (ram,0x0002f5fc) */
/* usb::IUsbDeviceNotifier::~IUsbDeviceNotifier() */

IUsbDeviceNotifier * __thiscall
usb::IUsbDeviceNotifier::~IUsbDeviceNotifier(IUsbDeviceNotifier *this)

{
  *(undefined4 *)this = 0x47b38;
  *(undefined4 *)(this + 4) = 0x47b70;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
