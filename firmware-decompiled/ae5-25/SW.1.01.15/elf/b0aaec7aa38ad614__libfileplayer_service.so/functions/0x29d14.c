// 功能：实现 FILE_MP3_GetID3Info：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_MP3_GetID3Info、android::Parcel::Parcel、memset、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor，使用字符串 "FilePlayerServer"，并访问全局量 DAT_0002f394，根据条件分支处理。
// 名称：FILE_MP3_GetID3Info
// 地址：0x29d14
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_MP3_GetID3Info(unsigned int, spfileplayer::MP3_ID3_Info_t*) */

undefined4 __thiscall
BpFilePlayer::FILE_MP3_GetID3Info(BpFilePlayer *this,uint param_1,MP3_ID3_Info_t *param_2)

{
  int iVar1;
  void *__s;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_aa8 [48];
  Parcel aPStack_a78 [48];
  undefined1 auStack_a48 [2600];

  android::Parcel::Parcel(aPStack_aa8);
  android::Parcel::Parcel(aPStack_a78);
  memset(auStack_a48,0,0xa28);
  if (param_2 == (MP3_ID3_Info_t *)0x0) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "FILE_MP3_GetID3Info",0x4f4);
    uVar3 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_aa8);
    android::Parcel::writeInt32((int)aPStack_aa8);
    iVar2 = *(int *)param_2;
    android::Parcel::writeInt32((int)aPStack_aa8);
    android::Parcel::writeInt32((int)aPStack_aa8);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x3e,aPStack_aa8,aPStack_a78,0);
    if (iVar1 == 0) {
      __s = (void *)0x0;
      if (iVar2 != 0) {
        __s = operator_new(0x2760);
        memset(__s,0,0x2760);
        __android_log_print(3,"FilePlayerServer",&DAT_0002f394,"FILE_MP3_GetID3Info",0x50e);
        android::Parcel::read(aPStack_a78,(uint)__s);
      }
      android::Parcel::read(aPStack_a78,(uint)auStack_a48);
      memcpy(param_2,auStack_a48,0xa28);
      *(void **)param_2 = __s;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_MP3_GetID3Info",0x507);
      uVar3 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_a78);
  android::Parcel::~Parcel(aPStack_aa8);
  return uVar3;
}
