// 功能：实现 btSrv_GattaddCharacService：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::btSrv_GattaddCharacService、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "IBlueTooth"，并访问全局量 LAB_0003c2c6，根据…
// 名称：btSrv_GattaddCharacService
// 地址：0x3c284
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::btSrv_GattaddCharacService(unsigned int, unsigned char*, int, unsigned
   char, unsigned char*, unsigned short) */

undefined4
spbt::BpBlueToothImpl::btSrv_GattaddCharacService
          (uint param_1,uchar *param_2,int param_3,uchar param_4,uchar *param_5,ushort param_6)

{
  undefined2 in_stack_00000006;
  undefined4 uVar1;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if (param_3 == 0) {
    uVar1 = 0x4ec;
  }
  else {
    if (_param_6 != 0) {
      IBlueTooth::getInterfaceDescriptor();
      android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::write(aPStack_88,param_3);
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::writeInt32((int)aPStack_88);
      android::Parcel::write(aPStack_88,_param_6);
      (**(code **)(**(int **)(param_1 + 8) + 0x14))
                (*(int **)(param_1 + 8),0x3f,aPStack_88,aPStack_58,0);
      uVar1 = android::Parcel::readInt32();
      goto LAB_0003c2c6;
    }
    uVar1 = 0x4f2;
  }
  __android_log_print(6,"IBlueTooth","[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                      "btSrv_GattaddCharacService",uVar1);
  uVar1 = 2;
LAB_0003c2c6:
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar1;
}
