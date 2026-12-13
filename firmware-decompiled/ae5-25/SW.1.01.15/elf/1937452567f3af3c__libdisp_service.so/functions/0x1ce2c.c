// 功能：功能未能确认；可见对 android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor 的调用。
// 名称：SetDispWin
// 地址：0x1ce2c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetDispWin(unsigned char, dispctrl::User_DISP_Win_t*) */

undefined4 __thiscall
BpDispControl::SetDispWin(BpDispControl *this,uchar param_1,User_DISP_Win_t *param_2)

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
  __android_log_print(6,"IDispControl","BP Mask = %d\n",param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),1,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
