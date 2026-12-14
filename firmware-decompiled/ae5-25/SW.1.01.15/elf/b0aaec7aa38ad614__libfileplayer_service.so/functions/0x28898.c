// 功能：实现 Get_Playback_Size_Info：检查条件或比较数据并返回判断结果；调用 BpFilePlayer::Get_Playback_Size_Info、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，并访问全局量 LAB…
// 名称：Get_Playback_Size_Info
// 地址：0x28898
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::Get_Playback_Size_Info(unsigned int, unsigned long long*, unsigned long long*) */

undefined4 __thiscall
BpFilePlayer::Get_Playback_Size_Info
          (BpFilePlayer *this,uint param_1,ulonglong *param_2,ulonglong *param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x84,aPStack_80,aPStack_50,0);
  if (iVar1 == 0) {
    uVar3 = android::Parcel::readInt64();
    if (param_2 == (ulonglong *)0x0) {
      uVar2 = 0xbac;
    }
    else {
      *param_2 = uVar3;
      uVar3 = android::Parcel::readInt64();
      if (param_3 != (ulonglong *)0x0) {
        *param_3 = uVar3;
        uVar2 = android::Parcel::readInt32();
        goto LAB_00028942;
      }
      uVar2 = 0xbb4;
    }
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                        "Get_Playback_Size_Info",uVar2);
    uVar2 = 0xffffffe8;
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "Get_Playback_Size_Info",0xba4);
    uVar2 = 0xffffffba;
  }
LAB_00028942:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
