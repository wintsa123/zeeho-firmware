// 功能：实现 SetSaturation：设置、写入或发送数据；调用 BpDispControl::SetSaturation、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：SetSaturation
// 地址：0x1cb96
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetSaturation(double, unsigned int) */

undefined4 BpDispControl::SetSaturation(double param_1,uint param_2)

{
  undefined4 uVar1;
  double local_80;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  local_80 = param_1;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)&local_80);
  (**(code **)(**(int **)(param_2 + 8) + 0x14))(*(int **)(param_2 + 8),0xc,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
