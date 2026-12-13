// 功能：功能未能确认；可见对 __android_log_print、android::Parcel::Parcel 的调用。
// 名称：GetID3PicDone
// 地址：0x2a2b8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::GetID3PicDone(int) */

void __thiscall BpFilePlayer::GetID3PicDone(BpFilePlayer *this,int param_1)

{
  int iVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  __android_log_print(3,"FilePlayerServer","[%s:%d] bnBuffId = %d\n","GetID3PicDone",0x597,param_1);
  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x2001,aPStack_78,aPStack_48,0);
  if (iVar1 != 0) {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "GetID3PicDone",0x59e);
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return;
}
