// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2e514
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e4c0) */
/* WARNING: Removing unreachable block (ram,0x0002e4ac) */
/* WARNING: Removing unreachable block (ram,0x0002e4a6) */
/* WARNING: Removing unreachable block (ram,0x0002e4b6) */
/* WARNING: Removing unreachable block (ram,0x0002e4ca) */
/* android::BpInterface<usb::IUsbHostNotifier>::~BpInterface() */

BpInterface<usb::IUsbHostNotifier> * __thiscall
android::BpInterface<usb::IUsbHostNotifier>::~BpInterface(BpInterface<usb::IUsbHostNotifier> *this)

{
  *(undefined4 *)this = 0x466c4;
  *(undefined4 *)(this + 0x14) = 0x4671c;
  *(undefined4 *)(this + 4) = 0x466ec;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbHostNotifier::~IUsbHostNotifier((IUsbHostNotifier *)this);
  return this;
}
