// 功能：功能未能确认；可见对 android::Parcel::Parcel、IVolumeManagerNotifier::getInterfaceDescriptor 的调用。
// 名称：attach
// 地址：0x1e186
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManagerNotifier::attach(android::sp<volume::VolumeItf> const&) */

undefined4 __thiscall
volume::BpVolumeManagerNotifier::attach(BpVolumeManagerNotifier *this,sp *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVolumeManagerNotifier::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  serializeVolume(aPStack_78,param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),2,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
