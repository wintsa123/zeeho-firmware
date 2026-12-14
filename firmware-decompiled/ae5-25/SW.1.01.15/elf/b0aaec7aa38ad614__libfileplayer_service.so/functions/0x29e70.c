// 功能：实现 FILE_GetFileVideoAttribute：查询、读取或获取所需数据；调用 BpFilePlayer::FILE_GetFileVideoAttribute、android::Parcel::Parcel、spfileplayer::IFilePlayer::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，使用字符串 "FilePlayerServer"，根据条件分支…
// 名称：FILE_GetFileVideoAttribute
// 地址：0x29e70
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::FILE_GetFileVideoAttribute(unsigned int, spfileplayer::_PE_FILE_VideoAttribute_t*)
    */

undefined4 __thiscall
BpFilePlayer::FILE_GetFileVideoAttribute
          (BpFilePlayer *this,uint param_1,_PE_FILE_VideoAttribute_t *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_94 = 0;
  local_88 = 0;
  uStack_84 = uStack_90;
  spfileplayer::IFilePlayer::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  iVar1 = (**(code **)(**(int **)(this + 8) + 0x14))
                    (*(int **)(this + 8),0x38,aPStack_80,aPStack_50,0);
  if (iVar1 == 0) {
    android::Parcel::read(aPStack_50,(uint)&local_94);
    if (param_2 == (_PE_FILE_VideoAttribute_t *)0x0) {
      __android_log_print(6,"FilePlayerServer",
                          "[%s:%d] Warning!! Invalid input parameter to be NULL!\n",
                          "FILE_GetFileVideoAttribute",0x471);
      uVar2 = 0xffffffe8;
    }
    else {
      *(undefined4 *)param_2 = local_94;
      *(undefined4 *)(param_2 + 4) = uStack_90;
      *(undefined4 *)(param_2 + 8) = uStack_8c;
      *(undefined4 *)(param_2 + 0xc) = local_88;
      *(undefined4 *)(param_2 + 0x10) = uStack_84;
      uVar2 = android::Parcel::readInt32();
    }
  }
  else {
    __android_log_print(6,"FilePlayerServer","[%s][%d] client->server binder transact fail\n",
                        "FILE_GetFileVideoAttribute",0x468);
    uVar2 = 0xffffffba;
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar2;
}
