// 功能：实现 SetDmixPlane：设置、写入或发送数据；调用 BpDispControl::SetDmixPlane、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，返回处理结果。
// 名称：SetDmixPlane
// 地址：0x1cc14
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetDmixPlane(unsigned int, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
BpDispControl::SetDmixPlane(BpDispControl *this,uint param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_2);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),6,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
