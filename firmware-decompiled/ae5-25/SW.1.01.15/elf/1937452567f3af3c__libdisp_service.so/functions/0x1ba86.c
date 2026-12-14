// 功能：实现 Set_DisplayModeBgc：设置、写入或发送数据；调用 BpDispControl::Set_DisplayModeBgc、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：Set_DisplayModeBgc
// 地址：0x1ba86
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::Set_DisplayModeBgc(unsigned int, unsigned int, unsigned int, unsigned int) */

undefined4 BpDispControl::Set_DisplayModeBgc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  dispctrl::IDispControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x1f,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
