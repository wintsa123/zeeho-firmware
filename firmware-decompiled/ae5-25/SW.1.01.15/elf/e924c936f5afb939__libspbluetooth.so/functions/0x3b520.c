// 功能：功能未能确认；可见对 android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor 的调用。
// 名称：btSrv_startAutoConnectionAddr
// 地址：0x3b520
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_startAutoConnectionAddr(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_startAutoConnectionAddr(BpBlueToothImpl *this,_BTAddr *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xc,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
