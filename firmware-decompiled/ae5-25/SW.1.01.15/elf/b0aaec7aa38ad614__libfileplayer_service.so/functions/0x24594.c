// 功能：实现 GetServerMsg：查询、读取或获取所需数据；调用 BpFilePlayer::GetServerMsg、android::Parcel::Parcel、__android_log_print、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：GetServerMsg
// 地址：0x24594
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::GetServerMsg(int*) */

undefined4 __thiscall BpFilePlayer::GetServerMsg(BpFilePlayer *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (param_1 == (int *)0x0) {
    __android_log_print(6,"FilePlayerServer","[%s:%d] Invalid input msg to be NULL\n","GetServerMsg"
                        ,0xc5b);
    uVar2 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x90,aPStack_78,aPStack_48,0);
    if (iVar1 == 0) {
      iVar1 = android::Parcel::readInt32();
      *param_1 = iVar1;
      uVar2 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "GetServerMsg",0xc63);
      uVar2 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar2;
}
