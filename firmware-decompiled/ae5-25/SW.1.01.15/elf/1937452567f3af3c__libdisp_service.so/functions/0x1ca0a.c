// 功能：实现 Set_Video_FCA：设置、写入或发送数据；调用 BpDispControl::Set_Video_FCA、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：Set_Video_FCA
// 地址：0x1ca0a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Set_Video_FCA(unsigned int, dispctrl::User_VPP_Favorite_Color*) */

undefined4 __thiscall
BpDispControl::Set_Video_FCA(BpDispControl *this,uint param_1,User_VPP_Favorite_Color *param_2)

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
  android::Parcel::write(aPStack_78,(uint)param_2);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x19,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
