// 功能：实现 btSrv_getPhoneCurrentTime：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getPhoneCurrentTime、android::Parcel::Parcel、__android_log_print、parameter、IBlueTooth::getInterfaceDescriptor，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_getPhoneCurrentTime
// 地址：0x3c080
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getPhoneCurrentTime(spbt::_BTAddr*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_getPhoneCurrentTime(BpBlueToothImpl *this,_BTAddr *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (_BTAddr *)0x0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid first input parameter(BTAddr*) to be NULL!\n",
                        "btSrv_getPhoneCurrentTime",0x4a0);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::write(aPStack_78,(uint)param_1);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x3b,aPStack_78,aPStack_48,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
