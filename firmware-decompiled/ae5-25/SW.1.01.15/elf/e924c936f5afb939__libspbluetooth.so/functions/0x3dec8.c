// 功能：实现 btHidMgr_sendHidData：设置、写入或发送数据；调用 spbt::BpBlueToothImpl::btHidMgr_sendHidData、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btHidMgr_sendHidData
// 地址：0x3dec8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btHidMgr_sendHidData(spbt::_BTAddr*, unsigned char*, int) */

undefined4 spbt::BpBlueToothImpl::btHidMgr_sendHidData(_BTAddr *param_1,uchar *param_2,int param_3)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_2 == (uchar *)0x0) || (param_3 == 0)) {
    __android_log_print(6,"IBlueTooth",
                        "[%s:%d] Invalid input parameter to be NULL! (bd_addr is %p, pData is %p)\n"
                        ,"btHidMgr_sendHidData",0xcdb,param_2,param_3);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_2);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,param_3);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0xa9,aPStack_80,aPStack_50,0);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
