// 功能：功能未能确认；可见对 android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor 的调用。
// 名称：PQ_Disable
// 地址：0x1b6a0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::PQ_Disable() */

undefined4 __thiscall BpDispControl::PQ_Disable(BpDispControl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x4d,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
