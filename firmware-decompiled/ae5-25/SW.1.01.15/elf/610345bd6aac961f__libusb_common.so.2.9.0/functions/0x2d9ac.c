// 功能：构造 BnUsbManagerNotifier 对象。
// 名称：BnUsbManagerNotifier
// 地址：0x2d9ac
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManagerNotifier::BnUsbManagerNotifier(android::sp<usb::UsbManagerNotifierItf> const&)
    */

BnUsbManagerNotifier * __thiscall
usb::BnUsbManagerNotifier::BnUsbManagerNotifier(BnUsbManagerNotifier *this,sp *param_1)

{
  int *in_r2;
  undefined4 uVar1;
  int iVar2;

  android::BnInterface<usb::IUsbManagerNotifier>::BnInterface();
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x10) = 0;
  if (*in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbManagerNotifier.cpp",0x3a,
                  "usb::BnUsbManagerNotifier::BnUsbManagerNotifier(const android::sp<usb::UsbManagerNotifierItf>&)"
                 );
  }
  FUN_0002d3bc(this + 0x10);
  return this;
}
