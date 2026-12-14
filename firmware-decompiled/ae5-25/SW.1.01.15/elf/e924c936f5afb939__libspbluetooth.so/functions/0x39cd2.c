// 功能：实现 btSrvTest_vcoInit：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueToothImpl::btSrvTest_vcoInit、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：btSrvTest_vcoInit
// 地址：0x39cd2
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrvTest_vcoInit() */

undefined4 __thiscall spbt::BpBlueToothImpl::btSrvTest_vcoInit(BpBlueToothImpl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x50,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
