// 功能：实现 FILE_SetResumeSaveAnchor：设置、写入或发送数据；调用 BpFilePlayer::FILE_SetResumeSaveAnchor、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，返回处理结果。
// 名称：FILE_SetResumeSaveAnchor
// 地址：0x25fb0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_SetResumeSaveAnchor(unsigned int, void*, unsigned int) */

undefined4 __thiscall
BpFilePlayer::FILE_SetResumeSaveAnchor(BpFilePlayer *this,uint param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_2 == (void *)0x0) || ((int)param_3 < 0)) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "FILE_SetResumeSaveAnchor",0x769);
    uVar2 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x53,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_SetResumeSaveAnchor",0x775);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
