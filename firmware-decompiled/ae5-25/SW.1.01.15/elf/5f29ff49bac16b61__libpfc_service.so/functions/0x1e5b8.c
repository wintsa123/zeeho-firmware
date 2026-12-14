// 功能：实现 pfc_verify_update_checksum：设置、写入或发送数据；调用 BpPlatformControl::pfc_verify_update_checksum、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，返回处理结果。
// 名称：pfc_verify_update_checksum
// 地址：0x1e5b8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_verify_update_checksum(unsigned int, char*) */

undefined4 __thiscall
BpPlatformControl::pfc_verify_update_checksum(BpPlatformControl *this,uint param_1,char *param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_2);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x15,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
