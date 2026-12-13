// 功能：析构 UsbManagerNotifierDeathRecipient 对象。
// 名称：~UsbManagerNotifierDeathRecipient
// 地址：0x2ac08
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002abf6) */
/* WARNING: Removing unreachable block (ram,0x0002abe4) */
/* WARNING: Removing unreachable block (ram,0x0002abec) */
/* WARNING: Removing unreachable block (ram,0x0002abd8) */
/* usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient() */

UsbManagerNotifierDeathRecipient * __thiscall
usb::UsbManagerNotifierDeathRecipient::~UsbManagerNotifierDeathRecipient
          (UsbManagerNotifierDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)(this + 4));
  android::IBinder::DeathRecipient::~DeathRecipient((DeathRecipient *)this);
  return this;
}
