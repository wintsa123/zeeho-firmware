// 功能：功能未能确认；可见对 android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor 的调用。
// 名称：EnableOsdScaling
// 地址：0x1c45a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::EnableOsdScaling(int, void*, unsigned short, unsigned short, unsigned short,
   unsigned short) */

undefined4
BpDispControl::EnableOsdScaling
          (int param_1,void *param_2,ushort param_3,ushort param_4,ushort param_5,ushort param_6)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),7,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
