// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2e7a0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbHostNotifier>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<usb::IUsbHostNotifier>::BpInterface(sp *param_1)

{
  usb::IUsbHostNotifier::IUsbHostNotifier((IUsbHostNotifier *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_000466a8);
  *(undefined4 *)param_1 = 0x466c4;
  *(undefined4 *)(param_1 + 0x14) = 0x4671c;
  *(undefined4 *)(param_1 + 4) = 0x466ec;
  return param_1;
}
