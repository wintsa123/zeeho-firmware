// 功能：功能未能确认；可见对 android::Parcel::Parcel、spplfctrl::IPlatformControl::getInterfaceDescriptor 的调用。
// 名称：vendor_data_write_string
// 地址：0x1e530
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::vendor_data_write_string(char*, unsigned int, unsigned int) */

undefined4 BpPlatformControl::vendor_data_write_string(char *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,param_2);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x24,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
