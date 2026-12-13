// 功能：构造 BpVolumeManagerNotifier 对象。
// 名称：BpVolumeManagerNotifier
// 地址：0x1e624
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManagerNotifier::BpVolumeManagerNotifier(android::sp<android::IBinder> const&) */

BpVolumeManagerNotifier * __thiscall
volume::BpVolumeManagerNotifier::BpVolumeManagerNotifier(BpVolumeManagerNotifier *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<volume::IVolumeManagerNotifier>::BpInterface
            ((BpInterface<volume::IVolumeManagerNotifier> *)this,(sp *)&PTR_DAT_0003399c);
  *(undefined4 *)this = 0x33ae4;
  *(undefined4 *)(this + 0x14) = 0x33b3c;
  *(undefined4 *)(this + 4) = 0x33b0c;
  return this;
}
