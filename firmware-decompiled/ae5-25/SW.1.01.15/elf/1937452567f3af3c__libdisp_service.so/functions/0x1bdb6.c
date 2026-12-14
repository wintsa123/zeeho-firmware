// 功能：实现 SetVideoSrcToDispWithRatio：设置、写入或发送数据；调用 BpDispControl::SetVideoSrcToDispWithRatio、android::Parcel::Parcel、dispctrl::IDispControl::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：SetVideoSrcToDispWithRatio
// 地址：0x1bdb6
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* BpDispControl::SetVideoSrcToDispWithRatio(unsigned int, unsigned int, unsigned int) */

undefined4 BpDispControl::SetVideoSrcToDispWithRatio(uint param_1,uint param_2,uint param_3)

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
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x25,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
