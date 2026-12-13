// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d6f8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d6a4) */
/* WARNING: Removing unreachable block (ram,0x0002d690) */
/* WARNING: Removing unreachable block (ram,0x0002d68a) */
/* WARNING: Removing unreachable block (ram,0x0002d69a) */
/* WARNING: Removing unreachable block (ram,0x0002d6ae) */
/* android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface() */

BnInterface<usb::IUsbManagerNotifier> * __thiscall
android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface
          (BnInterface<usb::IUsbManagerNotifier> *this)

{
  *(undefined4 *)this = 0x45cc4;
  *(undefined4 *)(this + 0x10) = 0x45d48;
  *(undefined4 *)(this + 4) = 0x45ce8;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbManagerNotifier::~IUsbManagerNotifier((IUsbManagerNotifier *)this);
  return this;
}
