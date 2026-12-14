// 功能：实现 Get_PlayBackBitrate：查询、读取或获取所需数据；调用 BpFilePlayer::Get_PlayBackBitrate、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支处理，读写参数对象字段。
// 名称：Get_PlayBackBitrate
// 地址：0x26e9c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::Get_PlayBackBitrate(unsigned int, unsigned int*) */

undefined4 __thiscall
BpFilePlayer::Get_PlayBackBitrate(BpFilePlayer *this,uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x2d,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = android::Parcel::readInt32();
    if (param_2 == (uint *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "Get_PlayBackBitrate",0x3de);
      uVar3 = 0xffffffe8;
    }
    else {
      *param_2 = uVar2;
      uVar3 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "Get_PlayBackBitrate",0x3d6);
    uVar3 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar3;
}
