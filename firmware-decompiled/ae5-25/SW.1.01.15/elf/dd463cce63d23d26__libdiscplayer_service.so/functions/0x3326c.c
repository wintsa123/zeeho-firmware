// 功能：实现 DVDVR_Get_TitleRecordDate：查询、读取或获取所需数据；调用 BpDiscPlayer::DVDVR_Get_TitleRecordDate、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVDVR_Get_TitleRecordDate
// 地址：0x3326c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVDVR_Get_TitleRecordDate(unsigned char, spdiscplayer::DVDMINUSVR_DATE_t_*,
   unsigned char) */

undefined4
BpDiscPlayer::DVDVR_Get_TitleRecordDate(uchar param_1,DVDMINUSVR_DATE_t_ *param_2,uchar param_3)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (param_3 == 0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "DVDVR_Get_TitleRecordDate",0xcae);
    uVar2 = 0xfffffff6;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),0xb7,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      android::Parcel::read(aPStack_50,(uint)param_3);
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVDVR_Get_TitleRecordDate",0xcb6);
      uVar2 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
