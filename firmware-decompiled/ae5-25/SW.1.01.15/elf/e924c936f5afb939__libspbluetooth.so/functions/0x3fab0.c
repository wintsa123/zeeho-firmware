// 功能：实现 bleGetAdvPower：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::bleGetAdvPower、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::read，返回处理结果。
// 名称：bleGetAdvPower
// 地址：0x3fab0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleGetAdvPower(char*) */

undefined4 __thiscall spbt::BpBlueToothImpl::bleGetAdvPower(BpBlueToothImpl *this,char *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xbb,aPStack_78,aPStack_48,0);
  android::Parcel::read(aPStack_48,(uint)param_1);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
