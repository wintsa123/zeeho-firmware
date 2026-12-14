// 功能：实现 bleGattMgr_WriteData：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::bleGattMgr_WriteData、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：bleGattMgr_WriteData
// 地址：0x3c47c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleGattMgr_WriteData(unsigned int, unsigned short, int, unsigned int,
   unsigned char*, unsigned short) */

undefined4
spbt::BpBlueToothImpl::bleGattMgr_WriteData
          (uint param_1,ushort param_2,int param_3,uint param_4,uchar *param_5,ushort param_6)

{
  undefined4 uVar1;
  undefined2 in_stack_00000006;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::write(aPStack_80,_param_6);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x42,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
