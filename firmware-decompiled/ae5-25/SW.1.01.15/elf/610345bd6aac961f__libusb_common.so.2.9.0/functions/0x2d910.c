// 功能：构造 BnUsbManagerNotifier 对象。
// 名称：BnUsbManagerNotifier
// 地址：0x2d910
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManagerNotifier::BnUsbManagerNotifier(android::sp<usb::UsbManagerNotifierItf> const&)
    */

BnUsbManagerNotifier * __thiscall
usb::BnUsbManagerNotifier::BnUsbManagerNotifier(BnUsbManagerNotifier *this,sp *param_1)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BnInterface<usb::IUsbManagerNotifier>::BnInterface();
  *(undefined4 *)this = 0x4624c;
  *(undefined4 *)(this + 4) = 0x46274;
  *(undefined4 *)(this + 0x10) = 0;
  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 0x14) = 0x462d4;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbManagerNotifier.cpp",0x3a,
                  "usb::BnUsbManagerNotifier::BnUsbManagerNotifier(const android::sp<usb::UsbManagerNotifierItf>&)"
                 );
  }
  FUN_0002d3bc(this + 0x10);
  return this;
}
