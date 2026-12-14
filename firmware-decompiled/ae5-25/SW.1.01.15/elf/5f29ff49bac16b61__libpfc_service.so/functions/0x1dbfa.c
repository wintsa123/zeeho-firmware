// 功能：实现 vendor_data_read_bool：查询、读取或获取所需数据；调用 BpPlatformControl::vendor_data_read_bool、android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：vendor_data_read_bool
// 地址：0x1dbfa
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::vendor_data_read_bool(unsigned int, bool*) */

int __thiscall
BpPlatformControl::vendor_data_read_bool(BpPlatformControl *this,uint param_1,bool *param_2)

{
  int iVar1;
  int iVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x1f,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    iVar2 = android::Parcel::readInt32();
    *param_2 = iVar2 != 0;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar1;
}
