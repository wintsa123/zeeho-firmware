// 功能：实现 btSrv_isBtOffToTurnON：检查条件或比较数据并返回判断结果；调用 spbt::BpBlueToothImpl::btSrv_isBtOffToTurnON、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_isBtOffToTurnON
// 地址：0x3ac5c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_isBtOffToTurnON(bool*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_isBtOffToTurnON(BpBlueToothImpl *this,bool *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),8,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (param_1 == (bool *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btSrv_isBtOffToTurnON",0xf8);
  }
  else {
    *param_1 = 0 < iVar1;
  }
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
