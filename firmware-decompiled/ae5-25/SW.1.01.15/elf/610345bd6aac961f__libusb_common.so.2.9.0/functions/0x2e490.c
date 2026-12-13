// 功能：析构 IUsbHostNotifier 对象。
// 名称：~IUsbHostNotifier
// 地址：0x2e490
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e472) */
/* WARNING: Removing unreachable block (ram,0x0002e46a) */
/* WARNING: Removing unreachable block (ram,0x0002e47c) */
/* usb::IUsbHostNotifier::~IUsbHostNotifier() */

IUsbHostNotifier * __thiscall usb::IUsbHostNotifier::~IUsbHostNotifier(IUsbHostNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
