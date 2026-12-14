// 功能：实现 SegmentallyGetID3Pic：查询、读取或获取所需数据；调用 BpFilePlayer::SegmentallyGetID3Pic、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "[%s:%d] Null input buffer! "，并访问全局量 …
// 名称：SegmentallyGetID3Pic
// 地址：0x2a1d8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::SegmentallyGetID3Pic(unsigned int, unsigned int, int, unsigned char**) */

void __thiscall
BpFilePlayer::SegmentallyGetID3Pic
          (BpFilePlayer *this,uint param_1,uint param_2,int param_3,uchar **param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  if (*param_4 == (uchar *)0x0) {
    uVar3 = 0x585;
    pcVar2 = "[%s:%d] Null input buffer!\n";
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x2000,aPStack_80,aPStack_50,0);
    if (iVar1 == 0) {
      android::Parcel::read(aPStack_50,(uint)(*param_4 + param_1));
      goto LAB_0002a27c;
    }
    uVar3 = 0x58f;
    pcVar2 = "[%s][%d] client->server binder transact fail\n";
  }
  __android_log_print(6,"FilePlayerServer",pcVar2,"SegmentallyGetID3Pic",uVar3);
LAB_0002a27c:
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return;
}
