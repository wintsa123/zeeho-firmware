// 功能：析构 BpUsbHostNotifier 对象。
// 名称：~BpUsbHostNotifier
// 地址：0x2ec04
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002eba8) */
/* WARNING: Removing unreachable block (ram,0x0002eb96) */
/* WARNING: Removing unreachable block (ram,0x0002eb8e) */
/* WARNING: Removing unreachable block (ram,0x0002eba0) */
/* WARNING: Removing unreachable block (ram,0x0002eb82) */
/* usb::BpUsbHostNotifier::~BpUsbHostNotifier() */

BpUsbHostNotifier * __thiscall usb::BpUsbHostNotifier::~BpUsbHostNotifier(BpUsbHostNotifier *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<usb::IUsbHostNotifier>::~BpInterface
            ((BpInterface<usb::IUsbHostNotifier> *)this);
  return this;
}
