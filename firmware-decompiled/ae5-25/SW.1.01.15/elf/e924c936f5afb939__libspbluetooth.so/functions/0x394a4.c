// 功能：功能未能确认；可见对 android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor 的调用。
// 名称：btSrv_startAutoConnection
// 地址：0x394a4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_startAutoConnection() */

undefined4 __thiscall spbt::BpBlueToothImpl::btSrv_startAutoConnection(BpBlueToothImpl *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),10,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
