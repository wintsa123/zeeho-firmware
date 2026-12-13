// 功能：BnVolumeManagerNotifier：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1e984
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* non-virtual thunk to volume::BnVolumeManagerNotifier::onTransact(unsigned int, android::Parcel
   const&, android::Parcel*, unsigned int) */

void __thiscall
volume::BnVolumeManagerNotifier::onTransact
          (BnVolumeManagerNotifier *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((uint)(this + -4),(Parcel *)param_1,param_2,(uint)param_3);
  return;
}
