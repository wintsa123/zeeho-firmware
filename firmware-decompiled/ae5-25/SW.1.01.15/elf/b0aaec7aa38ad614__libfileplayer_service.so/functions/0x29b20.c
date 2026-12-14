// 功能：实现 FILE_MP3_GetLyricInfo：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_MP3_GetLyricInfo、android::Parcel::Parcel、memset、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，返回处理结果。
// 名称：FILE_MP3_GetLyricInfo
// 地址：0x29b20
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_MP3_GetLyricInfo(unsigned int, spfileplayer::LRCInfo_t*) */

undefined4 __thiscall
BpFilePlayer::FILE_MP3_GetLyricInfo(BpFilePlayer *this,uint param_1,LRCInfo_t *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_31a8 [48];
  Parcel aPStack_3178 [48];
  undefined1 auStack_3148 [12588];

  android::Parcel::Parcel(aPStack_31a8);
  android::Parcel::Parcel(aPStack_3178);
  memset(auStack_3148,0,0x3128);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_31a8);
  android::Parcel::writeInt32((int)aPStack_31a8);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x41,aPStack_31a8,aPStack_3178,0);
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_3178,(uint)auStack_3148);
    if (param_2 == (LRCInfo_t *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_MP3_GetLyricInfo",0x5b9);
      uVar2 = 0xffffffe8;
    }
    else {
      memcpy(param_2,auStack_3148,0x3128);
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_MP3_GetLyricInfo",0x5b0);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_3178);
  android::Parcel::~Parcel(aPStack_31a8);
  return uVar2;
}
