// 功能：析构 BnUsbDeviceNotifier 对象。
// 名称：~BnUsbDeviceNotifier
// 地址：0x2fd40
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fce6) */
/* WARNING: Removing unreachable block (ram,0x0002fcd4) */
/* WARNING: Removing unreachable block (ram,0x0002fccc) */
/* WARNING: Removing unreachable block (ram,0x0002fcde) */
/* WARNING: Removing unreachable block (ram,0x0002fcc0) */
/* usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier() */

BnUsbDeviceNotifier * __thiscall
usb::BnUsbDeviceNotifier::~BnUsbDeviceNotifier(BnUsbDeviceNotifier *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  android::sp<usb::UsbDeviceNotifierItf>::~sp((sp<usb::UsbDeviceNotifierItf> *)(this + 0x10));
  android::BnInterface<usb::IUsbDeviceNotifier>::~BnInterface
            ((BnInterface<usb::IUsbDeviceNotifier> *)this);
  return this;
}
