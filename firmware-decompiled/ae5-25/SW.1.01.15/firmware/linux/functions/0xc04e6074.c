// 功能：FUSE fsync 公共实现：写回并等待映射脏页，建立 nowrite 边界并检查映射错误，同步 inode 元数据；需要时发送带 fh、fsync_flags 与 lock_owner 的 FUSE_FSYNC（opcode 0x14）。
// 名称：fuse_fsync_common
// 地址：0xc04e6074
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_fsync_common(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;

  iVar5 = **(int **)(param_1 + 0x8c);
  iVar7 = *(int *)(param_1 + 0x78);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x1c) + 600);
  mmioset(auStack_70,0,0x48);
  iVar2 = is_bad_inode(iVar5);
  if (iVar2 == 0) {
    down_write(iVar5 + 100);
    uVar3 = filemap_write_and_wait_range
                      (*(undefined4 *)(iVar5 + 0x20),extraout_r1,param_3,param_4,param_5,param_6);
    if (uVar3 == 0) {
      fuse_set_nowrite(iVar5);
      fuse_release_nowrite(iVar5);
      uVar3 = filemap_check_errors(*(undefined4 *)(param_1 + 0x8c));
      if ((uVar3 == 0) && (uVar3 = sync_inode_metadata(iVar5,1), uVar3 == 0)) {
        if (param_8 == 0) {
          bVar1 = *(byte *)(iVar6 + 0xb1);
          if ((bVar1 & 4) == 0) {
            __memzero(&uStack_80,0x10);
            uStack_80 = *(undefined4 *)(iVar7 + 0x10);
            uStack_7c = *(undefined4 *)(iVar7 + 0x14);
            uStack_68 = *(undefined4 *)(iVar5 + 0x128);
            uStack_64 = *(undefined4 *)(iVar5 + 300);
            auStack_70[0] = 0x14;
            if (param_7 != 0) {
              param_7 = 1;
            }
            uStack_60 = 1;
            uStack_5c = 0x10;
            iStack_78 = param_7;
            puStack_58 = &uStack_80;
            uVar3 = fuse_simple_request(iVar6,auStack_70);
            if (uVar3 == 0xffffffda) {
              *(byte *)(iVar6 + 0xb1) = *(byte *)(iVar6 + 0xb1) | 4;
              uVar3 = bVar1 & 4;
            }
          }
        }
        else if (-1 < (int)((uint)*(byte *)(iVar6 + 0xb1) << 0x1c)) {
          __memzero(&uStack_80,0x10);
          uStack_80 = *(undefined4 *)(iVar7 + 0x10);
          uStack_7c = *(undefined4 *)(iVar7 + 0x14);
          uStack_68 = *(undefined4 *)(iVar5 + 0x128);
          uStack_64 = *(undefined4 *)(iVar5 + 300);
          auStack_70[0] = 0x1e;
          if (param_7 != 0) {
            param_7 = 1;
          }
          uStack_60 = 1;
          uStack_5c = 0x10;
          iStack_78 = param_7;
          puStack_58 = &uStack_80;
          uVar4 = fuse_simple_request(iVar6,auStack_70);
          if (uVar4 == 0xffffffda) {
            *(byte *)(iVar6 + 0xb1) = *(byte *)(iVar6 + 0xb1) | 8;
          }
          else {
            uVar3 = uVar4;
          }
        }
      }
    }
    up_write(iVar5 + 100);
  }
  else {
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
