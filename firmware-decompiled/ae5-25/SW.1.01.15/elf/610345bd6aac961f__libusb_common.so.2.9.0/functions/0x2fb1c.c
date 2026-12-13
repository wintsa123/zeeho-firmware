// 功能：构造 BnUsbDeviceNotifier 对象。
// 名称：BnUsbDeviceNotifier
// 地址：0x2fb1c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::BnUsbDeviceNotifier(android::sp<usb::UsbDeviceNotifierItf> const&) */

BnUsbDeviceNotifier * __thiscall
usb::BnUsbDeviceNotifier::BnUsbDeviceNotifier(BnUsbDeviceNotifier *this,sp *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<usb::IUsbDeviceNotifier>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  if (*in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbDeviceNotifier.cpp",0x51,
                  "usb::BnUsbDeviceNotifier::BnUsbDeviceNotifier(const android::sp<usb::UsbDeviceNotifierItf>&)"
                 );
  }
  FUN_0002f512(this + 0x10);
  return this;
}
