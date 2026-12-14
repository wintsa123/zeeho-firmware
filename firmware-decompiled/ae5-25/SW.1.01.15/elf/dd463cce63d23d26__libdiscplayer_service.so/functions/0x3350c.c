// 功能：实现 CDDA_GetTrkTextInfo：查询、读取或获取所需数据；调用 BpDiscPlayer::CDDA_GetTrkTextInfo、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：CDDA_GetTrkTextInfo
// 地址：0x3350c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_GetTrkTextInfo(unsigned int, spdiscplayer::CD_TEXT_TYPE_e, char*, unsigned
   int, unsigned int*, unsigned char*) */

undefined4 __thiscall
BpDiscPlayer::CDDA_GetTrkTextInfo
          (BpDiscPlayer *this,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          undefined4 *param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if (((param_4 == 0) || (param_6 == (undefined4 *)0x0)) || (param_7 == (undefined1 *)0x0)) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "CDDA_GetTrkTextInfo",0x805);
    uVar3 = 0xfffffffc;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x72,aPStack_88,aPStack_58,0);
    if (iVar2 == 0) {
      uVar3 = android::Parcel::readInt32();
      *param_6 = uVar3;
      android::Parcel::read(aPStack_58,param_4);
      uVar1 = android::Parcel::readInt32();
      *param_7 = uVar1;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "CDDA_GetTrkTextInfo",0x80e);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar3;
}
