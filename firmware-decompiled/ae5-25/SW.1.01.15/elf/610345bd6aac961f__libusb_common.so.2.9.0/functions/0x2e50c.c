// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2e50c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e4f0) */
/* WARNING: Removing unreachable block (ram,0x0002e4de) */
/* WARNING: Removing unreachable block (ram,0x0002e4d6) */
/* WARNING: Removing unreachable block (ram,0x0002e4e8) */
/* WARNING: Removing unreachable block (ram,0x0002e4f8) */
/* android::BpInterface<usb::IUsbHostNotifier>::~BpInterface() */

BpInterface<usb::IUsbHostNotifier> * __thiscall
android::BpInterface<usb::IUsbHostNotifier>::~BpInterface(BpInterface<usb::IUsbHostNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbHostNotifier::~IUsbHostNotifier((IUsbHostNotifier *)this);
  return this;
}
