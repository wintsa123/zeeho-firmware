// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1e698
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BpInterface<volume::IVolumeManagerNotifier>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<volume::IVolumeManagerNotifier>::BpInterface(sp *param_1)

{
  volume::IVolumeManagerNotifier::IVolumeManagerNotifier((IVolumeManagerNotifier *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00033208);
  *(undefined4 *)param_1 = 0x33224;
  *(undefined4 *)(param_1 + 0x14) = 0x3327c;
  *(undefined4 *)(param_1 + 4) = 0x3324c;
  return param_1;
}
