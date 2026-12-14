// 功能：实现 pfc_audio_select_source：查询、读取或获取所需数据；调用 BpPlatformControl::pfc_audio_select_source、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：pfc_audio_select_source
// 地址：0x1dd44
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_audio_select_source(spplfctrl::AudioSeatID_e, spplfctrl::AudioSourceID_e)
    */

undefined4 BpPlatformControl::pfc_audio_select_source(int param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x1a,aPStack_78,aPStack_48,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
