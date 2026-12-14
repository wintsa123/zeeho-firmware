// 功能：实现 DVD_Cmd：处理相关业务逻辑；调用 BpDiscPlayer::DVD_Cmd、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVD_Cmd
// 地址：0x31d7c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_Cmd(unsigned int, unsigned int, unsigned int) */

undefined4 BpDiscPlayer::DVD_Cmd(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),0x1a,aPStack_80,aPStack_50,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "DVD_Cmd",0x1e0);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
