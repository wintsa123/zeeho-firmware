// 功能：实现 runtime_cfg_read_int：查询、读取或获取所需数据；调用 BpPlatformControl::runtime_cfg_read_int、android::Parcel::Parcel、strlen、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：runtime_cfg_read_int
// 地址：0x1e40a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::runtime_cfg_read_int(char*, int*) */

int __thiscall
BpPlatformControl::runtime_cfg_read_int(BpPlatformControl *this,char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  strlen(param_1);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,(uint)param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x33,aPStack_80,aPStack_50,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    iVar2 = android::Parcel::readInt32();
    *param_2 = iVar2;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return iVar1;
}
