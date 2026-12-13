// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1f764
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BpInterface<device::IDeviceManagerNotifier>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<device::IDeviceManagerNotifier>::BpInterface(sp *param_1)

{
  device::IDeviceManagerNotifier::IDeviceManagerNotifier((IDeviceManagerNotifier *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_000331fc);
  *(undefined4 *)param_1 = 0x33218;
  *(undefined4 *)(param_1 + 0x14) = 0x33270;
  *(undefined4 *)(param_1 + 4) = 0x33240;
  return param_1;
}
