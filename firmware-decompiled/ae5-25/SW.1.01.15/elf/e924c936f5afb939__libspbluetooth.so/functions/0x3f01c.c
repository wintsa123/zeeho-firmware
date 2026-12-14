// 功能：实现 btSrv_getLocalOobData：查询、读取或获取所需数据；调用 spbt::BpBlueToothImpl::btSrv_getLocalOobData、android::Parcel::Parcel、__android_log_print、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "IBlueTooth"，根据条件分支处理，读写参数对象字段。
// 名称：btSrv_getLocalOobData
// 地址：0x3f01c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_getLocalOobData(unsigned char*, unsigned char*, unsigned char*,
   unsigned char*) */

undefined4
spbt::BpBlueToothImpl::btSrv_getLocalOobData
          (uchar *param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if ((param_2 == (uchar *)0x0) || (param_3 == (uchar *)0x0)) {
    __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "btSrv_getLocalOobData",0x47e);
    uVar1 = 2;
  }
  else {
    IBlueTooth::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))
              (*(int **)(param_1 + 8),0x3a,aPStack_78,aPStack_48,0);
    android::Parcel::read(aPStack_48,(uint)param_2);
    android::Parcel::read(aPStack_48,(uint)param_3);
    uVar1 = android::Parcel::readInt32();
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
