// 功能：实现 GetExtScanInfo：解析输入并执行相应处理流程；调用 BpDispControl::GetExtScanInfo、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：GetExtScanInfo
// 地址：0x1dcc8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::GetExtScanInfo(unsigned int, unsigned char*) */

undefined4 __thiscall BpDispControl::GetExtScanInfo(BpDispControl *this,uint param_1,uchar *param_2)

{
  undefined4 uVar1;
  uint local_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  local_7c = param_1;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)&local_7c);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x38,aPStack_78,aPStack_48,0);
  android::Parcel::read(aPStack_48,(uint)param_2);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
