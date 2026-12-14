// 功能：实现 btPhoneMgr_disallowHfpAudio：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::btPhoneMgr_disallowHfpAudio、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：btPhoneMgr_disallowHfpAudio
// 地址：0x3a308
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_disallowHfpAudio() */

undefined4 __thiscall spbt::BpBlueToothImpl::btPhoneMgr_disallowHfpAudio(BpBlueToothImpl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x67,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
