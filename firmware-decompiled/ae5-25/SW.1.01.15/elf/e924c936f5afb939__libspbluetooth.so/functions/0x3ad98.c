// 功能：实现 btSrv_getState：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getState、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getState
// 地址：0x3ad98
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getState(spbt::BTState*) */

undefined4 __thiscall spbt::BpBlueToothImpl::btSrv_getState(BpBlueToothImpl *this,BTState *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x17,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  if (param_1 == (BTState *)0x0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "btSrv_getState",0x147);
  }
  else {
    *(undefined4 *)param_1 = uVar1;
  }
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
