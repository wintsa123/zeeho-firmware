// 功能：功能未能确认；可见对 android::Parcel::Parcel、__android_log_print 的调用。
// 名称：GetTotalAudioChannel
// 地址：0x27228
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::GetTotalAudioChannel(unsigned int, unsigned int*) */

undefined4 __thiscall
BpFilePlayer::GetTotalAudioChannel(BpFilePlayer *this,uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (uint *)0x0) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input pdTotalAudioChannel to be NULL\n",
                        "GetTotalAudioChannel",0x346);
    uVar3 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x26,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
      *param_2 = uVar2;
      uVar3 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "GetTotalAudioChannel",0x34f);
      uVar3 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
