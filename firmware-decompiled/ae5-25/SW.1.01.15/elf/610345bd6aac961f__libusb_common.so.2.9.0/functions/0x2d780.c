// 功能：构造 BpUsbManagerNotifier 对象。
// 名称：BpUsbManagerNotifier
// 地址：0x2d780
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManagerNotifier::BpUsbManagerNotifier(android::sp<android::IBinder> const&) */

BpUsbManagerNotifier * __thiscall
usb::BpUsbManagerNotifier::BpUsbManagerNotifier(BpUsbManagerNotifier *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<usb::IUsbManagerNotifier>::BpInterface
            ((BpInterface<usb::IUsbManagerNotifier> *)this,(sp *)&PTR_DAT_000461c0);
  *(undefined4 *)this = 0x462f8;
  *(undefined4 *)(this + 0x14) = 0x46348;
  *(undefined4 *)(this + 4) = 0x46318;
  return this;
}
