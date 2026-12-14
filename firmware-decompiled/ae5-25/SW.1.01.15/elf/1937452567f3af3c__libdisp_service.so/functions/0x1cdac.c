// 功能：实现 SetSrcWin：设置、写入或发送数据；调用 BpDispControl::SetSrcWin、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，返回处理结果。
// 名称：SetSrcWin
// 地址：0x1cdac
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetSrcWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
BpDispControl::SetSrcWin(BpDispControl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  undefined4 uVar1;
  uchar local_79;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  local_79 = param_1;
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)&local_79);
  android::Parcel::write(aPStack_78,(uint)param_2);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),3,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
