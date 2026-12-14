// 功能：实现 CDDA_RemoveTrackFromChkBxList：清理、释放相关资源或注销对象；调用 BpDiscPlayer::CDDA_RemoveTrackFromChkBxList、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer…
// 名称：CDDA_RemoveTrackFromChkBxList
// 地址：0x30d44
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_RemoveTrackFromChkBxList(unsigned short) */

undefined4 BpDiscPlayer::CDDA_RemoveTrackFromChkBxList(ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),0x75,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "CDDA_RemoveTrackFromChkBxList",0x83f);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
