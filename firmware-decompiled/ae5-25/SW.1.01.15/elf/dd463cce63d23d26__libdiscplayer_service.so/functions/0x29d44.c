// 功能：功能未能确认；可见对 android::Parcel::Parcel、spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor 的调用。
// 名称：DVDVRCallbackFunc
// 地址：0x29d44
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayerCallback::DVDVRCallbackFunc(int, spdiscplayer::DVDVR_CallbackType, unsigned int) */

undefined4 BpDiscPlayerCallback::DVDVRCallbackFunc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spdiscplayer::IDiscPlayerCallback::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),5,aPStack_80,aPStack_50,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
  }
  else {
    __android_log_print(6,"DiscPlayerServer","[%s][%d] server->client binder transact fail\n",
                        "DVDVRCallbackFunc",0x5c);
    uVar2 = 0xffffffc4;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
