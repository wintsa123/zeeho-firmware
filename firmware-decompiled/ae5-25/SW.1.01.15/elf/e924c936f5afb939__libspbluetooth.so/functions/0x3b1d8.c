// 功能：功能未能确认；可见对 android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor 的调用。
// 名称：btPhoneMgr_isCallProgressing
// 地址：0x3b1d8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btPhoneMgr_isCallProgressing(bool*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btPhoneMgr_isCallProgressing(BpBlueToothImpl *this,bool *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x5e,aPStack_78,aPStack_48,0);
  iVar1 = android::Parcel::readInt32();
  if (param_1 == (bool *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btPhoneMgr_isCallProgressing",0x614);
  }
  else {
    *param_1 = 0 < iVar1;
  }
  uVar2 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
