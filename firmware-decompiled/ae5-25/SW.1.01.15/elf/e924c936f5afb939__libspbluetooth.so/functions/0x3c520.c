// 功能：实现 btSrv_GattDisconnect：清理、释放相关资源或注销对象；调用 spbt::BpBlueToothImpl::btSrv_GattDisconnect、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_GattDisconnect
// 地址：0x3c520
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_GattDisconnect(unsigned int, spbt::_BTAddr*, unsigned int) */

undefined4 spbt::BpBlueToothImpl::btSrv_GattDisconnect(uint param_1,_BTAddr *param_2,uint param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_3 == 0) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "btSrv_GattDisconnect",0x549);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_3);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x43,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
