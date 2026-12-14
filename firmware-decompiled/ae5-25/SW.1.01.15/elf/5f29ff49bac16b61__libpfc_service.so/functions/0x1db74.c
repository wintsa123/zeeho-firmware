// 功能：实现 vendor_data_read_int：查询、读取或获取所需数据；调用 BpPlatformControl::vendor_data_read_int、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：vendor_data_read_int
// 地址：0x1db74
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::vendor_data_read_int(unsigned int, unsigned int, int*) */

int __thiscall
BpPlatformControl::vendor_data_read_int
          (BpPlatformControl *this,uint param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x20,aPStack_80,aPStack_50,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    iVar2 = android::Parcel::readInt32();
    *param_3 = iVar2;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return iVar1;
}
