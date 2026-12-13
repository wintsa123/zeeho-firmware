// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2a940
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a8e8) */
/* WARNING: Removing unreachable block (ram,0x0002a8d4) */
/* WARNING: Removing unreachable block (ram,0x0002a8ce) */
/* WARNING: Removing unreachable block (ram,0x0002a8de) */
/* WARNING: Removing unreachable block (ram,0x0002a8f2) */
/* android::BnInterface<usb::IUsbManager>::~BnInterface() */

BnInterface<usb::IUsbManager> * __thiscall
android::BnInterface<usb::IUsbManager>::~BnInterface(BnInterface<usb::IUsbManager> *this)

{
  *(undefined4 *)this = 0x448e4;
  *(undefined4 *)(this + 0x10) = 0x449fc;
  *(undefined4 *)(this + 4) = 0x4499c;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbManager::~IUsbManager((IUsbManager *)this);
  return this;
}
