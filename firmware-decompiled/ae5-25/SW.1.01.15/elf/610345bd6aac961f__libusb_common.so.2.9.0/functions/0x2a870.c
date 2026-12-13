// 功能：构造 BnInterface 对象。
// 名称：BnInterface
// 地址：0x2a870
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbManager>::BnInterface() */

BnInterface<usb::IUsbManager> * __thiscall
android::BnInterface<usb::IUsbManager>::BnInterface(BnInterface<usb::IUsbManager> *this)

{
  usb::IUsbManager::IUsbManager((IUsbManager *)this);
  android::BBinder::BBinder((BBinder *)(this + 4));
  *(undefined4 *)this = 0x448e4;
  *(undefined4 *)(this + 0x10) = 0x449fc;
  *(undefined4 *)(this + 4) = 0x4499c;
  return this;
}
