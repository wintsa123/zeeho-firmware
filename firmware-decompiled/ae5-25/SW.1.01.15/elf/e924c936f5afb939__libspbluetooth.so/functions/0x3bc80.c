// 功能：功能未能确认；可见对 android::Parcel::Parcel、__android_log_print 的调用。
// 名称：btSrv_setDenyConnection
// 地址：0x3bc80
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_setDenyConnection(spbt::_BTAddr*, unsigned int, bool) */

undefined4
spbt::BpBlueToothImpl::btSrv_setDenyConnection(_BTAddr *param_1,uint param_2,bool param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n",
                        "btSrv_setDenyConnection",0x3bd);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,param_2);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x2f,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
