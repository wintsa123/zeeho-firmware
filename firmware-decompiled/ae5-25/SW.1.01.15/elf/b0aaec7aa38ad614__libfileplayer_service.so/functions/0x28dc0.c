// 功能：实现 FILE_SetTypeFilterList：设置、写入或发送数据；调用 BpFilePlayer::FILE_SetTypeFilterList、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_SetTypeFilterList
// 地址：0x28dc0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_SetTypeFilterList(unsigned int, unsigned int, unsigned int, unsigned int*) */

undefined4
BpFilePlayer::FILE_SetTypeFilterList(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint in_stack_00000000;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (in_stack_00000000 == 0) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "FILE_SetTypeFilterList",0xb82);
    uVar2 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,in_stack_00000000);
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),0x82,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_SetTypeFilterList",0xb91);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
