// 功能：实现 DVD_Get_PowerOffResumeInfo：查询、读取或获取所需数据；调用 BpDiscPlayer::DVD_Get_PowerOffResumeInfo、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，返回处理结果。
// 名称：DVD_Get_PowerOffResumeInfo
// 地址：0x33970
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_Get_PowerOffResumeInfo(spdiscplayer::DVDIF_PowerOff_ResumeInfo_*) */

undefined4 __thiscall
BpDiscPlayer::DVD_Get_PowerOffResumeInfo(BpDiscPlayer *this,DVDIF_PowerOff_ResumeInfo_ *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (DVDIF_PowerOff_ResumeInfo_ *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input pstructRSMData to be NULL\n",
                        "DVD_Get_PowerOffResumeInfo",0x43d);
    uVar2 = 0xfffffff8;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x3a,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      android::Parcel::read(aPStack_48,(uint)param_1);
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVD_Get_PowerOffResumeInfo",0x445);
      uVar2 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
