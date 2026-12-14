// 功能：实现 establishCallback：处理相关业务逻辑；调用 BpDiscPlayer::establishCallback、android::Parcel::Parcel、spdiscplayer::IDiscPlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::IInterface::asBinder，使用字符串 "DiscPlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：establishCallback
// 地址：0x34188
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::establishCallback(android::sp<spdiscplayer::IDiscPlayerCallback> const&) */

undefined4 BpDiscPlayer::establishCallback(sp *param_1)

{
  int iVar1;
  undefined4 uVar2;
  sp<android::IBinder> asStack_7c [4];
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spdiscplayer::IDiscPlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::IInterface::asBinder();
  android::Parcel::writeStrongBinder((sp *)aPStack_78);
  android::sp<android::IBinder>::~sp(asStack_7c);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),0xcc,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] client->server binder transact fail\n",
                        "establishCallback",0x3b);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
