// 功能：实现 btSrv_getDeviceUuid：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getDeviceUuid、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getDeviceUuid
// 地址：0x3eea0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getDeviceUuid(spbt::_BTAddr*, spbt::_BTSrvUuid*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getDeviceUuid
          (BpBlueToothImpl *this,_BTAddr *param_1,_BTSrvUuid *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::write(aPStack_78,(uint)param_1);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x36,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] get uuid failed!\n","btSrv_getDeviceUuid",0x42d);
  }
  else {
    android::Parcel::read(aPStack_48,(uint)param_2);
  }
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
