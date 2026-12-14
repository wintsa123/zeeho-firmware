// 功能：实现 btSrvTest_setTransMode：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueToothImpl::btSrvTest_setTransMode、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：btSrvTest_setTransMode
// 地址：0x39e12
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrvTest_setTransMode(spbt::BTTransmitionMode) */

undefined4 spbt::BpBlueToothImpl::btSrvTest_setTransMode(int param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x53,aPStack_78,aPStack_48,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
