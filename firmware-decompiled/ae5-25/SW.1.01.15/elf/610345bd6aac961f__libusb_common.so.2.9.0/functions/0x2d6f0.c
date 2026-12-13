// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2d6f0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d6d4) */
/* WARNING: Removing unreachable block (ram,0x0002d6c2) */
/* WARNING: Removing unreachable block (ram,0x0002d6ba) */
/* WARNING: Removing unreachable block (ram,0x0002d6cc) */
/* WARNING: Removing unreachable block (ram,0x0002d6dc) */
/* android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface() */

BnInterface<usb::IUsbManagerNotifier> * __thiscall
android::BnInterface<usb::IUsbManagerNotifier>::~BnInterface
          (BnInterface<usb::IUsbManagerNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbManagerNotifier::~IUsbManagerNotifier((IUsbManagerNotifier *)this);
  return this;
}
