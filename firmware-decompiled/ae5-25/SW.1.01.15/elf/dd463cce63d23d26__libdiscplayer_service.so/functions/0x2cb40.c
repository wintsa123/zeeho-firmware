// 功能：实现 VCD_DiscInsert：设置、写入或发送数据；调用 BpDiscPlayer::VCD_DiscInsert、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "DiscPlayerServer"，根据条件分支处理，返回处理结果。
// 名称：VCD_DiscInsert
// 地址：0x2cb40
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::VCD_DiscInsert() */

undefined4 __thiscall BpDiscPlayer::VCD_DiscInsert(BpDiscPlayer *this)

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
                    (*(int **)(this + 8),0x86,aPStack_70,aPStack_40,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "VCD_DiscInsert",0x941);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar2;
}
