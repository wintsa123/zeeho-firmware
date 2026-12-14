// 功能：实现 SetSrcWin_and_SetDispWin：设置、写入或发送数据；调用 BpDispControl::SetSrcWin_and_SetDispWin、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，返回处理结果。
// 名称：SetSrcWin_and_SetDispWin
// 地址：0x1cc92
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetSrcWin_and_SetDispWin(unsigned char, dispctrl::User_DISP_Win_t*, unsigned int,
   dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
BpDispControl::SetSrcWin_and_SetDispWin
          (BpDispControl *this,uchar param_1,User_DISP_Win_t *param_2,uint param_3,
          User_DISP_Win_t *param_4)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,(uint)param_2);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,(uint)param_4);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),5,aPStack_80,aPStack_50,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
