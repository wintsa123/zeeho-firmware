// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2f844
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f828) */
/* WARNING: Removing unreachable block (ram,0x0002f816) */
/* WARNING: Removing unreachable block (ram,0x0002f80e) */
/* WARNING: Removing unreachable block (ram,0x0002f820) */
/* WARNING: Removing unreachable block (ram,0x0002f830) */
/* android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface() */

BnInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface
          (BnInterface<usb::IUsbDeviceNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbDeviceNotifier::~IUsbDeviceNotifier((IUsbDeviceNotifier *)this);
  return this;
}
