// 功能：功能未能确认；可见对 android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor 的调用。
// 名称：DVDVR_Set_VideoAspectRatio
// 地址：0x305f4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_Set_VideoAspectRatio(unsigned short) */

undefined4 BpDiscPlayer::DVDVR_Set_VideoAspectRatio(ushort param_1)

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
                    (*(int **)(param_1 + 8),0xc2,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "DVDVR_Set_VideoAspectRatio",0xd7a);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
