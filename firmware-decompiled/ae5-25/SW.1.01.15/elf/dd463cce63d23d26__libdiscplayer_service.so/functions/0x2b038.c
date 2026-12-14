// 功能：实现 DVDVR_Get_CurrentChapterElapsedTime：查询、读取或获取所需数据；调用 BpDiscPlayer::DVDVR_Get_CurrentChapterElapsedTime、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServ…
// 名称：DVDVR_Get_CurrentChapterElapsedTime
// 地址：0x2b038
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_Get_CurrentChapterElapsedTime(unsigned int*) */

undefined4 __thiscall
BpDiscPlayer::DVDVR_Get_CurrentChapterElapsedTime(BpDiscPlayer *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (uint *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_Get_CurrentChapterElapsedTime",0xc73);
    uVar3 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0xb4,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *param_1 = uVar2;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_Get_CurrentChapterElapsedTime",0xc79);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
