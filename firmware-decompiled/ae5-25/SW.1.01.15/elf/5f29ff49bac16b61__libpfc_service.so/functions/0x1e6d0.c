// 功能：实现 runtime_cfg_read_string：查询、读取或获取所需数据；调用 BpPlatformControl::runtime_cfg_read_string、android::Parcel::Parcel、strlen、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：runtime_cfg_read_string
// 地址：0x1e6d0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::runtime_cfg_read_string(char*, char*, int) */

int BpPlatformControl::runtime_cfg_read_string(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  strlen(param_2);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,(uint)param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x34,aPStack_80,aPStack_50,0)
  ;
  iVar1 = android::Parcel::readInt32();
  if (-1 < iVar1) {
    android::Parcel::read(aPStack_50,param_3);
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return iVar1;
}
