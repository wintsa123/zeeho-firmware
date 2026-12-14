// 功能：实现 btSrv_getLocalBtAddr：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getLocalBtAddr、android::Parcel::Parcel、__android_log_print、parameter、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_getLocalBtAddr
// 地址：0x3ed2c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getLocalBtAddr(spbt::_BTAddr*, int) */

undefined4 spbt::BpBlueToothImpl::btSrv_getLocalBtAddr(_BTAddr *param_1,int param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n",
                        "btSrv_getLocalBtAddr",0x247);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x22,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,param_2);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
