// 功能：实现 FILE_SetTSPLPlaybackInfo：设置、写入或发送数据；调用 BpFilePlayer::FILE_SetTSPLPlaybackInfo、android::Parcel::Parcel、__android_log_print、strlen、spfileplayer::IFilePlayer::getInterfaceDescriptor，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_SetTSPLPlaybackInfo
// 地址：0x292fc
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_SetTSPLPlaybackInfo(unsigned int, unsigned char*, int, int, unsigned char*) */

undefined4
BpFilePlayer::FILE_SetTSPLPlaybackInfo
          (uint param_1,uchar *param_2,int param_3,int param_4,uchar *param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *in_stack_00000004;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if ((in_stack_00000004 == (char *)0x0) || (*in_stack_00000004 == '\0')) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "FILE_SetTSPLPlaybackInfo",0x8ab);
    uVar2 = 0xffffffe8;
  }
  else {
    strlen(in_stack_00000004);
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::write(aPStack_88,(uint)in_stack_00000004);
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),0x60,aPStack_88,aPStack_58,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_SetTSPLPlaybackInfo",0x8bc);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar2;
}
