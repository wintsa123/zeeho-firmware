// 功能：实现 takeSnapshot：处理相关业务逻辑；调用 videoin::BpVideoIn::takeSnapshot、android::Parcel::Parcel、IVideoIn::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，使用字符串 "[%s %d] Already take, can\'t re-take. "，并访问全局量 DAT_0001dbfe，根据条件分支处理。
// 名称：takeSnapshot
// 地址：0x1a6d4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::takeSnapshot(videoin::SP_SnapshotInfo_t*) */

int __thiscall videoin::BpVideoIn::takeSnapshot(BpVideoIn *this,SP_SnapshotInfo_t *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  if (*(int *)(this + 0x34) == 0) {
    IVideoIn::getInterfaceDescriptor();
    android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
    (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),7,aPStack_78,aPStack_48,0);
    iVar2 = android::Parcel::readInt32();
    if (iVar2 == 0) {
      uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_8c = 0;
      local_80 = 0;
      uStack_7c = uStack_88;
      android::Parcel::read(aPStack_48,(uint)&local_8c);
      uVar1 = p2v((uint)this,local_8c);
      *(undefined4 *)param_1 = uVar1;
      *(undefined4 *)(param_1 + 4) = uStack_88;
      *(undefined4 *)(param_1 + 8) = local_84;
      *(undefined4 *)(param_1 + 0xc) = local_80;
      *(undefined4 *)(param_1 + 0x10) = uStack_7c;
      *(undefined4 *)(this + 0x38) = uStack_88;
      *(undefined4 *)(this + 0x3c) = local_84;
      *(undefined4 *)(this + 0x40) = local_80;
      *(undefined4 *)(this + 0x44) = uStack_7c;
      *(int *)(this + 0x30) = local_8c;
      *(undefined4 *)(this + 0x34) = uVar1;
    }
    else {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    __android_log_print(6,&DAT_0001dbfe,"[%s %d] Already take, can\'t re-take.\n","takeSnapshot",
                        0xe3);
    iVar2 = -3;
  }
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return iVar2;
}
