// 功能：实现 GetHighPrecisionElapsedTime：查询、读取或获取所需数据；调用 BpFilePlayer::GetHighPrecisionElapsedTime、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参…
// 名称：GetHighPrecisionElapsedTime
// 地址：0x28ce8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::GetHighPrecisionElapsedTime(unsigned int, long long*) */

undefined4 __thiscall
BpFilePlayer::GetHighPrecisionElapsedTime(BpFilePlayer *this,uint param_1,longlong *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_2 == (longlong *)0x0) {
    __android_log_print(6,"FilePlayerServer","[%s:%d] Invalid input pdPlaybackTime to be NULL\n",
                        "GetHighPrecisionElapsedTime",0x2a1);
    uVar2 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    android::Parcel::writeInt32((int)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x1d,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      lVar3 = android::Parcel::readInt64();
      *param_2 = lVar3;
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "GetHighPrecisionElapsedTime",0x2ac);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
