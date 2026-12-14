// 功能：实现 FILE_GetFileSize：检查条件或比较数据并返回判断结果；调用 BpFilePlayer::FILE_GetFileSize、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_GetFileSize
// 地址：0x289a0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetFileSize(unsigned int, unsigned long long*) */

undefined4 __thiscall
BpFilePlayer::FILE_GetFileSize(BpFilePlayer *this,uint param_1,ulonglong *param_2)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x77,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar3 = android::Parcel::readInt64();
    if (param_2 == (ulonglong *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_GetFileSize",0xaad);
      uVar2 = 0xffffffe8;
    }
    else {
      *param_2 = uVar3;
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_GetFileSize",0xaa5);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
