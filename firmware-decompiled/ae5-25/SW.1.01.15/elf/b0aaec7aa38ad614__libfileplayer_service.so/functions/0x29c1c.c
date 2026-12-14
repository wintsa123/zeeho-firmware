// 功能：实现 FILE_MP3_GetID3Info_EXT：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_MP3_GetID3Info_EXT、android::Parcel::Parcel、memset、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，返回处理结果。
// 名称：FILE_MP3_GetID3Info_EXT
// 地址：0x29c1c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_MP3_GetID3Info_EXT(unsigned int, spfileplayer::MetaInfo_EXT*) */

undefined4 __thiscall
BpFilePlayer::FILE_MP3_GetID3Info_EXT(BpFilePlayer *this,uint param_1,MetaInfo_EXT *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_ab0 [48];
  Parcel aPStack_a80 [48];
  undefined1 auStack_a50 [2612];

  android::Parcel::Parcel(aPStack_ab0);
  android::Parcel::Parcel(aPStack_a80);
  memset(auStack_a50,0,0xa30);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_ab0);
  android::Parcel::writeInt32((int)aPStack_ab0);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x3f,aPStack_ab0,aPStack_a80,0);
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_a80,(uint)auStack_a50);
    if (param_2 == (MetaInfo_EXT *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_MP3_GetID3Info_EXT",0x535);
      uVar2 = 0xffffffe8;
    }
    else {
      memcpy(param_2,auStack_a50,0xa30);
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_MP3_GetID3Info_EXT",0x52c);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_a80);
  android::Parcel::~Parcel(aPStack_ab0);
  return uVar2;
}
