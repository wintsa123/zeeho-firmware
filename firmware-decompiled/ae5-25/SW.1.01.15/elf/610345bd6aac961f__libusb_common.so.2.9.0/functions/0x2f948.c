// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2f948
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbDeviceNotifier>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<usb::IUsbDeviceNotifier>::BpInterface(sp *param_1)

{
  usb::IUsbDeviceNotifier::IUsbDeviceNotifier((IUsbDeviceNotifier *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_0004736c);
  *(undefined4 *)param_1 = 0x47388;
  *(undefined4 *)(param_1 + 0x14) = 0x473e0;
  *(undefined4 *)(param_1 + 4) = 0x473b0;
  return param_1;
}
