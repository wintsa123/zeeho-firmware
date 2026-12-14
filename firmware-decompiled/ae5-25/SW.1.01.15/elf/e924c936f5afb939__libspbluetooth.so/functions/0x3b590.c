// 功能：实现 btSrv_isRemoteDeviceAclConnected：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueToothImpl::btSrv_isRemoteDeviceAclConnected、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::write，使用字符串 "IBlueTooth"，根据条件分支处…
// 名称：btSrv_isRemoteDeviceAclConnected
// 地址：0x3b590
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_isRemoteDeviceAclConnected(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_isRemoteDeviceAclConnected
          (BpBlueToothImpl *this,_BTAddr *param_1,bool *param_2)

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
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),9,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (param_2 == (bool *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btSrv_isRemoteDeviceAclConnected",0x10d);
  }
  else {
    *param_2 = 0 < iVar1;
  }
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
