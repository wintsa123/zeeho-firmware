// 功能：FUSE fallocate：处理 KEEP_SIZE/PUNCH_HOLE/COLLAPSE_RANGE 等模式，刷新并冻结写回，发送 FALLOCATE 请求（offset、len、mode），成功后更新 i_size、截断页缓存并更新文件时间。
// 名称：fuse_file_fallocate
// 地址：0xc04e308c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_file_fallocate(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined4 auStack_70 [2];
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int *piStack_58;

  piVar10 = *(int **)(param_1 + 0x78);
  iVar11 = *piVar10;
  iVar9 = *(int *)(param_1 + 0x10);
  mmioset(auStack_70,0,0x48);
  mmioset(&iStack_90,0,0x20);
  iStack_90 = piVar10[4];
  iStack_8c = piVar10[5];
  uStack_80 = param_5;
  iStack_7c = param_6;
  if (((param_2 & 0xfffffffc) != 0) || ((int)((uint)*(byte *)(iVar11 + 0xb3) << 0x1d) < 0)) {
    return -0x5f;
  }
  uStack_88 = param_3;
  iStack_84 = param_4;
  uStack_78 = param_2;
  if ((param_2 & 3) == 1) {
LAB_c04e30f8:
    uVar5 = param_2 & 1;
    if (uVar5 == 0) {
      uVar6 = param_3 + param_5;
      iVar1 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
      iVar7 = *(int *)(iVar9 + 0x34);
      bVar12 = *(uint *)(iVar9 + 0x30) < uVar6;
      if (((int)((iVar7 - iVar1) - (uint)bVar12) < 0 !=
           (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)bVar12))) &&
         (iVar1 = inode_newsize_ok(iVar9,iVar1,uVar6,iVar1), iVar1 != 0)) goto LAB_c04e31ce;
      disableIRQinterrupts();
      *(uint *)(iVar9 + 0x184) = *(uint *)(iVar9 + 0x184) | 4;
    }
    iStack_68 = piVar10[6];
    iStack_64 = piVar10[7];
    piStack_58 = &iStack_90;
    auStack_70[0] = 0x2b;
    uStack_60 = 1;
    uStack_5c = 0x20;
    iVar1 = fuse_simple_request(iVar11,auStack_70);
    if (iVar1 == -0x26) {
      iVar1 = -0x5f;
      *(byte *)(iVar11 + 0xb3) = *(byte *)(iVar11 + 0xb3) | 4;
    }
    else if (iVar1 == 0) {
      if (uVar5 == 0) {
        uVar2 = param_3 + param_5;
        iVar3 = param_4 + param_6 + (uint)CARRY4(param_3,param_5);
        iVar4 = *(int *)(*(int *)(iVar9 + 0x1c) + 600);
        uVar6 = *(uint *)(iVar4 + 0x230);
        iVar7 = uVar6 + 1;
        *(int *)(iVar4 + 0x230) = iVar7;
        iVar8 = *(int *)(iVar4 + 0x234) + (uint)(0xfffffffe < uVar6);
        *(int *)(iVar4 + 0x234) = iVar8;
        *(int *)(iVar9 + 0x158) = iVar7;
        *(int *)(iVar9 + 0x15c) = iVar8;
        iVar7 = *(int *)(iVar9 + 0x34);
        bVar12 = *(uint *)(iVar9 + 0x30) < uVar2;
        if ((int)((iVar7 - iVar3) - (uint)bVar12) < 0 !=
            (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)bVar12))) {
          *(uint *)(iVar9 + 0x30) = uVar2;
          *(int *)(iVar9 + 0x34) = iVar3;
          if ((int)((uint)*(byte *)(iVar11 + 0xb0) << 0x19) < 0) {
            file_update_time(param_1);
          }
        }
      }
      if ((int)(param_2 << 0x1e) < 0) {
        truncate_pagecache_range
                  (iVar9,param_6,param_3,param_4,(param_5 - 1) + param_3,
                   param_4 + param_6 + -1 + (uint)(param_5 != 0) + (uint)CARRY4(param_5 - 1,param_3)
                  );
      }
      fuse_invalidate_attr(iVar9);
    }
    if (uVar5 == 0) goto LAB_c04e31ce;
  }
  else {
    down_write(iVar9 + 100);
    if (-1 < (int)(param_2 << 0x1e)) goto LAB_c04e30f8;
    iVar1 = filemap_write_and_wait_range
                      (*(undefined4 *)(iVar9 + 0x20),param_2 << 0x1e,param_3,param_4,
                       (param_5 - 1) + param_3,
                       param_4 + param_6 + -1 + (uint)(param_5 != 0) +
                                 (uint)CARRY4(param_5 - 1,param_3));
    if (iVar1 == 0) {
      fuse_set_nowrite(iVar9);
      fuse_release_nowrite(iVar9);
      goto LAB_c04e30f8;
    }
    if (param_2 != 2) goto LAB_c04e31ee;
LAB_c04e31ce:
    disableIRQinterrupts();
    *(uint *)(iVar9 + 0x184) = *(uint *)(iVar9 + 0x184) & 0xfffffffb;
  }
  if ((param_2 & 3) == 1) {
    return iVar1;
  }
LAB_c04e31ee:
  up_write(iVar9 + 100);
  return iVar1;
}
