// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2f6b4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f698) */
/* WARNING: Removing unreachable block (ram,0x0002f686) */
/* WARNING: Removing unreachable block (ram,0x0002f67e) */
/* WARNING: Removing unreachable block (ram,0x0002f690) */
/* WARNING: Removing unreachable block (ram,0x0002f6a0) */
/* android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface() */

BpInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface
          (BpInterface<usb::IUsbDeviceNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbDeviceNotifier::~IUsbDeviceNotifier((IUsbDeviceNotifier *)this);
  return this;
}
