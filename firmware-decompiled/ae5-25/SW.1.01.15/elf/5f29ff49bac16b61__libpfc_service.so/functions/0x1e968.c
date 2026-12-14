// 功能：实现 pfc_get_update_cust_version：设置、写入或发送数据；调用 BpPlatformControl::pfc_get_update_cust_version、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，返回处理结果。
// 名称：pfc_get_update_cust_version
// 地址：0x1e968
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::pfc_get_update_cust_version(unsigned int, char*, char*) */

undefined4 __thiscall
BpPlatformControl::pfc_get_update_cust_version
          (BpPlatformControl *this,uint param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,(uint)param_2);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x13,aPStack_80,aPStack_50,0);
  android::Parcel::read(aPStack_50,(uint)param_3);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
