// 功能：构造 BpUsbManagerNotifier 对象。
// 名称：BpUsbManagerNotifier
// 地址：0x2d7d4
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManagerNotifier::BpUsbManagerNotifier(android::sp<android::IBinder> const&) */

BpUsbManagerNotifier * __thiscall
usb::BpUsbManagerNotifier::BpUsbManagerNotifier(BpUsbManagerNotifier *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<usb::IUsbManagerNotifier>::BpInterface
            ((BpInterface<usb::IUsbManagerNotifier> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
