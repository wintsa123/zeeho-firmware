// 功能：构造 BnUsbDeviceNotifier 对象。
// 名称：BnUsbDeviceNotifier
// 地址：0x2fa80
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::BnUsbDeviceNotifier(android::sp<usb::UsbDeviceNotifierItf> const&) */

BnUsbDeviceNotifier * __thiscall
usb::BnUsbDeviceNotifier::BnUsbDeviceNotifier(BnUsbDeviceNotifier *this,sp *param_1)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<usb::IUsbDeviceNotifier>::BnInterface();
  *(undefined4 *)this = 0x47b94;
  *(undefined4 *)(this + 4) = 0x47bc4;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 0x14) = 0x47c24;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbDeviceNotifier.cpp",0x51,
                  "usb::BnUsbDeviceNotifier::BnUsbDeviceNotifier(const android::sp<usb::UsbDeviceNotifierItf>&)"
                 );
  }
  FUN_0002f512(this + 0x10);
  return this;
}
