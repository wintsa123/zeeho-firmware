// 功能：功能未能确认；可见对 android::Parcel::Parcel、__android_log_print 的调用。
// 名称：FILE_SetTsDescCtrl
// 地址：0x28fa0
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_SetTsDescCtrl(unsigned int, spfileplayer::tagTsDescData*) */

undefined4 __thiscall
BpFilePlayer::FILE_SetTsDescCtrl(BpFilePlayer *this,uint param_1,tagTsDescData *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  Parcel aPStack_88 [48];
  Parcel aPStack_58 [52];

  android::Parcel::Parcel(aPStack_88);
  android::Parcel::Parcel(aPStack_58);
  if (param_2 == (tagTsDescData *)0x0) {
    __android_log_print(6,"FilePlayerServer",
                        "[%s:%d] Invalid input parameter to be NULL/empty string!\n",
                        "FILE_SetTsDescCtrl",0x92b);
    uVar5 = 0xffffffe8;
  }
  else {
    spfileplayer::IFilePlayer::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_88);
    puVar6 = *(uint **)(param_2 + 4);
    if (puVar6 == (uint *)0x0) {
      __android_log_print(3,"FilePlayerServer","[%s:%d] Input pKeyInfo is NULL!\n",
                          "FILE_SetTsDescCtrl",0x93c);
      bVar2 = true;
      bVar1 = true;
      bVar3 = true;
    }
    else {
      bVar3 = *puVar6 == 0;
      bVar1 = puVar6[1] == 0;
      bVar2 = puVar6[2] == 0;
    }
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::write(aPStack_88,(uint)param_2);
    if (puVar6 != (uint *)0x0) {
      android::Parcel::write(aPStack_88,*(uint *)(param_2 + 4));
      if (!bVar3) {
        android::Parcel::write(aPStack_88,*puVar6);
      }
      if (!bVar1) {
        android::Parcel::write(aPStack_88,puVar6[1]);
      }
      if (!bVar2) {
        android::Parcel::write(aPStack_88,puVar6[2]);
      }
    }
    iVar4 = (**(code **)(**(int **)(this + 8) + 0x14))
                      (*(int **)(this + 8),0x66,aPStack_88,aPStack_58,0);
    if (iVar4 == 0) {
      uVar5 = android::Parcel::readInt32();
    }
    else {
      __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                          "FILE_SetTsDescCtrl",0x954);
      uVar5 = 0xffffffba;
    }
  }
  android::Parcel::~Parcel(aPStack_58);
  android::Parcel::~Parcel(aPStack_88);
  return uVar5;
}
