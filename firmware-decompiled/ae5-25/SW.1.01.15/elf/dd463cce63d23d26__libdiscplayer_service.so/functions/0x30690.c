// 功能：功能未能确认；可见对 android::Parcel::Parcel、__android_log_print 的调用。
// 名称：DVDVR_Get_TitleTXTInfo
// 地址：0x30690
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_Get_TitleTXTInfo(unsigned char, unsigned char*, unsigned char, unsigned char)
    */

undefined4
BpDiscPlayer::DVDVR_Get_TitleTXTInfo(uchar param_1,uchar *param_2,uchar param_3,uchar param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((undefined1 *)(uint)param_3 == (undefined1 *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_Get_TitleTXTInfo",0xc99);
    uVar3 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),0xb6,aPStack_80,aPStack_50,0);
    if (iVar2 == 0) {
      uVar1 = android::Parcel::readInt32();
      *(undefined1 *)(uint)param_3 = uVar1;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_Get_TitleTXTInfo",0xca2);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar3;
}
