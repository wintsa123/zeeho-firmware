// 功能：实现 FILE_OpenMetaDataFile：初始化、分配或创建对象并建立所需关联；调用 BpFilePlayer::FILE_OpenMetaDataFile、android::Parcel::Parcel、__android_log_print、strlen、spfileplayer::IFilePlayer::getInterfaceDescriptor，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：FILE_OpenMetaDataFile
// 地址：0x29670
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_OpenMetaDataFile(unsigned int, char*) */

undefined4 __thiscall
BpFilePlayer::FILE_OpenMetaDataFile(BpFilePlayer *this,uint param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "FILE_OpenMetaDataFile",0x73e);
    uVar2 = 0xffffffe8;
  }
  else {
    strlen(param_2);
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::write(aPStack_80,(uint)param_2);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x51,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_OpenMetaDataFile",0x74b);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
