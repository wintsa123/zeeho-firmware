// 功能：实现 CDDA_Get_CurrentTrkElapsedTime：查询、读取或获取所需数据；调用 BpDiscPlayer::CDDA_Get_CurrentTrkElapsedTime、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支…
// 名称：CDDA_Get_CurrentTrkElapsedTime
// 地址：0x2da30
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::CDDA_Get_CurrentTrkElapsedTime(unsigned int*) */

undefined4 __thiscall BpDiscPlayer::CDDA_Get_CurrentTrkElapsedTime(BpDiscPlayer *this,uint *param_1)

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
                        "CDDA_Get_CurrentTrkElapsedTime",0x711);
    uVar3 = 0xfffffffc;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),100,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *param_1 = uVar2;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "CDDA_Get_CurrentTrkElapsedTime",0x717);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
