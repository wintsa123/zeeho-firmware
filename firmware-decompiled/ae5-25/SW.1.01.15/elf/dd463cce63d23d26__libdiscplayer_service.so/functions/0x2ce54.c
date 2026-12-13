// 功能：功能未能确认；可见对 android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor 的调用。
// 名称：CDDA_GetRipProgress
// 地址：0x2ce54
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_GetRipProgress(int*, int*) */

undefined4 __thiscall
BpDiscPlayer::CDDA_GetRipProgress(BpDiscPlayer *this,int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x7e,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    iVar1 = android::Parcel::readInt32();
    *param_1 = iVar1;
    iVar1 = android::Parcel::readInt32();
    *param_2 = iVar1;
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "CDDA_GetRipProgress",0x8b9);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
