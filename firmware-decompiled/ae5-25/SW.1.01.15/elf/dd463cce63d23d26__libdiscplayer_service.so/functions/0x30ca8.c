// 功能：实现 CDDA_IsTrackIsInChkBxList：检查条件或比较数据并返回判断结果；调用 BpDiscPlayer::CDDA_IsTrackIsInChkBxList、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer"，根据条件…
// 名称：CDDA_IsTrackIsInChkBxList
// 地址：0x30ca8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_IsTrackIsInChkBxList(unsigned short) */

undefined4 BpDiscPlayer::CDDA_IsTrackIsInChkBxList(ushort param_1)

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
                    (*(int **)(param_1 + 8),0x76,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "CDDA_IsTrackIsInChkBxList",0x84d);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
