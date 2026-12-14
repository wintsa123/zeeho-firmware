// 功能：实现 VCD_GetCurPlayBackVideoCodec：查询、读取或获取所需数据；调用 BpDiscPlayer::VCD_GetCurPlayBackVideoCodec、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，返…
// 名称：VCD_GetCurPlayBackVideoCodec
// 地址：0x2bef8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::VCD_GetCurPlayBackVideoCodec(spdiscplayer::VCD_CodecType_e*) */

undefined4 __thiscall
BpDiscPlayer::VCD_GetCurPlayBackVideoCodec(BpDiscPlayer *this,VCD_CodecType_e *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (VCD_CodecType_e *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input to be NULL\n",
                        "VCD_GetCurPlayBackVideoCodec",0xac5);
    uVar2 = 0xfffffffc;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x9b,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *(undefined4 *)param_1 = uVar2;
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "VCD_GetCurPlayBackVideoCodec",0xacb);
      uVar2 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
