// 功能：功能未能确认；可见对 android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor 的调用。
// 名称：DVD_IsDiscEjectActive
// 地址：0x2e1b4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_IsDiscEjectActive() */

undefined4 __thiscall BpDiscPlayer::DVD_IsDiscEjectActive(BpDiscPlayer *this)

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
                    (*(int **)(this + 8),0x53,aPStack_70,aPStack_40,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "DVD_IsDiscEjectActive",0x605);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar2;
}
