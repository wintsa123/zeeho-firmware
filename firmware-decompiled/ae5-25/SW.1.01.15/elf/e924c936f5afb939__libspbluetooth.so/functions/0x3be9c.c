// 功能：实现 btSrv_setLocalUuid：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btSrv_setLocalUuid、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，根据条件分支处理，返回处理结果。
// 名称：btSrv_setLocalUuid
// 地址：0x3be9c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_setLocalUuid(spbt::BTServiceUuidType, unsigned char, unsigned char*)
    */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_setLocalUuid
          (BpBlueToothImpl *this,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  if ((param_3 != 0) && (param_4 != 0)) {
    android::Parcel::write(aPStack_80,param_4);
  }
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x35,aPStack_80,aPStack_50,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
