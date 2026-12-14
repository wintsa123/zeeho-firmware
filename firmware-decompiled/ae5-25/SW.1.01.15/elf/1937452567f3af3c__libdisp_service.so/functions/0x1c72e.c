// 功能：实现 PQ_Tool_WRITE：设置、写入或发送数据；调用 BpDispControl::PQ_Tool_WRITE、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：PQ_Tool_WRITE
// 地址：0x1c72e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::PQ_Tool_WRITE(dispctrl::PqHeader*, unsigned char*) */

undefined4 __thiscall
BpDispControl::PQ_Tool_WRITE(BpDispControl *this,PqHeader *param_1,uchar *param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_1);
  android::Parcel::write(aPStack_78,(uint)param_2);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x51,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
