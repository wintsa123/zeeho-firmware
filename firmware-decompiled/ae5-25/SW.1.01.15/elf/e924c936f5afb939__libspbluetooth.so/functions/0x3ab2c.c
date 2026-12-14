// 功能：实现 btSrv_getScanMode：解析输入并执行相应处理流程；调用 spbt::BpBlueToothImpl::btSrv_getScanMode、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getScanMode
// 地址：0x3ab2c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getScanMode(spbt::BTScanMode*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getScanMode(BpBlueToothImpl *this,BTScanMode *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x13,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  if (param_1 == (BTScanMode *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btSrv_getScanMode",0xcf);
  }
  else {
    *(undefined4 *)param_1 = uVar1;
  }
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
