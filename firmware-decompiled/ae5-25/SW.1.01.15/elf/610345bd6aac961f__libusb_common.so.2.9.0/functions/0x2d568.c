// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2d568
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d514) */
/* WARNING: Removing unreachable block (ram,0x0002d500) */
/* WARNING: Removing unreachable block (ram,0x0002d4fa) */
/* WARNING: Removing unreachable block (ram,0x0002d50a) */
/* WARNING: Removing unreachable block (ram,0x0002d51e) */
/* android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface() */

BpInterface<usb::IUsbManagerNotifier> * __thiscall
android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface
          (BpInterface<usb::IUsbManagerNotifier> *this)

{
  *(undefined4 *)this = 0x45a80;
  *(undefined4 *)(this + 0x14) = 0x45ad0;
  *(undefined4 *)(this + 4) = 0x45aa0;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbManagerNotifier::~IUsbManagerNotifier((IUsbManagerNotifier *)this);
  return this;
}
