// 功能：实现 FILE_GetTSProgamNumber：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_GetTSProgamNumber、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对…
// 名称：FILE_GetTSProgamNumber
// 地址：0x2553c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetTSProgamNumber(unsigned int, unsigned short*) */

undefined4 __thiscall
BpFilePlayer::FILE_GetTSProgamNumber(BpFilePlayer *this,uint param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar2 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x69,aPStack_78,aPStack_48,0);
  if (iVar2 == 0) {
    uVar1 = android::Parcel::readInt32();
    if (param_2 == (ushort *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_GetTSProgamNumber",0x981);
      uVar3 = 0xffffffe8;
    }
    else {
      *param_2 = uVar1;
      uVar3 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_GetTSProgamNumber",0x979);
    uVar3 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
