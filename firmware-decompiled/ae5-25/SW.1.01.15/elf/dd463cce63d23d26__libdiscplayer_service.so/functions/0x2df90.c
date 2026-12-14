// 功能：实现 DVD_GetTVFormat：转换、编码或序列化数据；调用 BpDiscPlayer::DVD_GetTVFormat、android::Parcel::Parcel、__android_log_print、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：DVD_GetTVFormat
// 地址：0x2df90
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::DVD_GetTVFormat(int*) */

undefined4 __thiscall BpDiscPlayer::DVD_GetTVFormat(BpDiscPlayer *this,int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (int *)0x0) {
    __android_log_print(6,"DiscPlayerServer","[%s:%d] Invalid input pTVFormat to be NULL\n",
                        "DVD_GetTVFormat",0x66d);
    uVar3 = 0xfffffff8;
  }
  else {
    spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x5a,aPStack_78,aPStack_48,0);
    if (iVar2 == 0) {
      bVar1 = android::Parcel::readInt32();
      *param_1 = (uint)bVar1;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                          "DVD_GetTVFormat",0x675);
      uVar3 = 0xffffffc4;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
