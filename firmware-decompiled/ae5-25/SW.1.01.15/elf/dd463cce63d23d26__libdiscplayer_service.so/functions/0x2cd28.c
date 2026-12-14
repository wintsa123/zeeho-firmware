// 功能：实现 CDDA_RipCancel_DevRemove：清理、释放相关资源或注销对象；调用 BpDiscPlayer::CDDA_RipCancel_DevRemove、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "DiscPlayerServer"，根据条件分支处理，…
// 名称：CDDA_RipCancel_DevRemove
// 地址：0x2cd28
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_RipCancel_DevRemove() */

undefined4 __thiscall BpDiscPlayer::CDDA_RipCancel_DevRemove(BpDiscPlayer *this)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x81,aPStack_70,aPStack_40,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "CDDA_RipCancel_DevRemove",0x8e4);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar2;
}
