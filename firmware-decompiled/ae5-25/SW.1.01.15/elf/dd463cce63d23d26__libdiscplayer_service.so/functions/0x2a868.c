// 功能：实现 DVDVR_IsDiscEjectActive：检查条件或比较数据并返回判断结果；调用 BpDiscPlayer::DVDVR_IsDiscEjectActive、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVDVR_IsDiscEjectActive
// 地址：0x2a868
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_IsDiscEjectActive(unsigned char*) */

undefined4 __thiscall BpDiscPlayer::DVDVR_IsDiscEjectActive(BpDiscPlayer *this,uchar *param_1)

{
  uchar uVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (uchar *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_IsDiscEjectActive",0xe1b);
    uVar3 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0xcb,aPStack_78,aPStack_48,0);
    if (iVar2 == 0) {
      uVar1 = android::Parcel::readInt32();
      *param_1 = uVar1;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_IsDiscEjectActive",0xe21);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
