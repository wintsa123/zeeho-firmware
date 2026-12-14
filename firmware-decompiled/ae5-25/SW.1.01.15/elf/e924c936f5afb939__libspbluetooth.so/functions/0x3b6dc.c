// 功能：实现 btSrv_setBondedDevice：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btSrv_setBondedDevice、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，返回处理结果。
// 名称：btSrv_setBondedDevice
// 地址：0x3b6dc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_setBondedDevice(spbt::_BTAddr*, int, unsigned char*) */

undefined4 __thiscall
spbt::BpBlueToothImpl::btSrv_setBondedDevice
          (BpBlueToothImpl *this,_BTAddr *param_1,int param_2,uchar *param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_1 == (_BTAddr *)0x0) || (param_3 == (uchar *)0x0)) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "btSrv_setBondedDevice",0x1da);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_1);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_3);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x1e,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
