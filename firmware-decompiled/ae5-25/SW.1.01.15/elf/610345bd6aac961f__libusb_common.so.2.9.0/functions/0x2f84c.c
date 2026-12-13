// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2f84c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f7f8) */
/* WARNING: Removing unreachable block (ram,0x0002f7e4) */
/* WARNING: Removing unreachable block (ram,0x0002f7de) */
/* WARNING: Removing unreachable block (ram,0x0002f7ee) */
/* WARNING: Removing unreachable block (ram,0x0002f802) */
/* android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface() */

BnInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface
          (BnInterface<usb::IUsbDeviceNotifier> *this)

{
  *(undefined4 *)this = 0x475dc;
  *(undefined4 *)(this + 0x10) = 0x47668;
  *(undefined4 *)(this + 4) = 0x47608;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbDeviceNotifier::~IUsbDeviceNotifier((IUsbDeviceNotifier *)this);
  return this;
}
