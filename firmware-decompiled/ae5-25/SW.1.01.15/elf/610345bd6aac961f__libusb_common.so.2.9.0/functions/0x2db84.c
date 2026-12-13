// 功能：析构 BpUsbManagerNotifier 对象。
// 名称：~BpUsbManagerNotifier
// 地址：0x2db84
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002db28) */
/* WARNING: Removing unreachable block (ram,0x0002db16) */
/* WARNING: Removing unreachable block (ram,0x0002db0e) */
/* WARNING: Removing unreachable block (ram,0x0002db20) */
/* WARNING: Removing unreachable block (ram,0x0002db02) */
/* usb::BpUsbManagerNotifier::~BpUsbManagerNotifier() */

BpUsbManagerNotifier * __thiscall
usb::BpUsbManagerNotifier::~BpUsbManagerNotifier(BpUsbManagerNotifier *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface
            ((BpInterface<usb::IUsbManagerNotifier> *)this);
  return this;
}
