// 功能：把 inode 关联到 dentry 并处理目录 alias：若 inode 为目录且已有 alias，则尝试把它 splice 到本 dentry（必要时 __d_move 搬移），处理 DCACHE_DISCONNECTED 与 rename 锁竞争，失败时 iput 释放 inode。
// 名称：d_splice_alias
// 地址：0xc04a12a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * d_splice_alias(uint *param_1,uint *param_2)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int unaff_r6;
  int iVar11;

  if ((uint *)0xfffff000 < param_1) {
    return param_1;
  }
  if (param_2[3] != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a14a2);
    (*pcVar1)();
  }
  if (((param_1 == (uint *)0x0) || ((*param_1 & 0xf000) != 0x4000)) || (param_1[0x28] == 0)) {
LAB_c04a12d0:
    if ((*param_2 & 0x10000000) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(param_2[4] + 0x28);
      piVar5 = (int *)(iVar11 + 0x110);
      do {
        do {
          iVar9 = *(int *)(iVar11 + 0x110);
        } while (iVar9 << 0x1f < 0);
        HintPreloadData(piVar5);
        do {
          ExclusiveAccess(piVar5);
          unaff_r6 = *piVar5;
          bVar3 = false;
          if (unaff_r6 == iVar9) {
            bVar2 = (bool)hasExclusiveAccess(piVar5);
            bVar3 = true;
            if (bVar2) {
              bVar3 = false;
              *piVar5 = iVar9 + 1;
            }
          }
        } while (bVar3);
      } while (iVar9 != unaff_r6);
      __d_lookup_done(param_2);
    }
    if (param_1 != (uint *)0x0) {
      uVar4 = d_flags_for_inode(param_1);
      uVar6 = param_1[0x28];
      param_2[0x20] = uVar6;
      if (uVar6 != 0) {
        *(uint **)(uVar6 + 4) = param_2 + 0x20;
      }
      param_1[0x28] = (uint)(param_2 + 0x20);
      param_2[0x21] = (uint)(param_1 + 0x28);
      param_2[1] = param_2[1] + 1;
      param_2[10] = (uint)param_1;
      *param_2 = uVar4 | *param_2 & 0xfe8fffff;
      param_2[1] = param_2[1] + 1;
      uVar4 = *(uint *)(*(int *)(param_2[4] + 0x28) + 0x118);
      if (((int)(uVar4 << 4) < 0) && ((uVar4 & 0x303ff) != 0)) {
        *param_2 = *param_2 | 0x4000;
      }
      else {
        *param_2 = *param_2 & 0xffffbfff;
      }
    }
    puVar10 = DAT_c08009a8;
    uVar4 = *DAT_c08009a8;
    param_2[2] = uVar4;
    if (uVar4 != 0) {
      *(uint **)(uVar4 + 4) = param_2 + 2;
    }
    param_2[3] = (uint)puVar10;
    *puVar10 = (uint)(param_2 + 2);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 0x110) = unaff_r6 + 2;
    }
    if (param_1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    return (uint *)0x0;
  }
  uVar4 = param_1[0x28];
  puVar10 = (uint *)(uVar4 - 0x80);
  lockref_get(uVar4 - 0x2c);
  if (puVar10 == (uint *)0x0) goto LAB_c04a12d0;
  puVar8 = param_2;
  do {
    puVar7 = puVar8;
    puVar8 = (uint *)puVar7[4];
    if (puVar8 == puVar7) goto LAB_c04a13d2;
  } while (puVar10 != puVar8);
  if (puVar7 != (uint *)0x0) {
    _DAT_c0843844 = _DAT_c0843844 + 2;
    puVar8 = (uint *)0xffffffd8;
    dput_part_0(puVar10);
    iVar11 = ___ratelimit(&DAT_c081989c,"d_splice_alias");
    if (iVar11 != 0) {
      puVar8 = (uint *)0xffffffd8;
      printk(&DAT_c0755ae0,param_2[8],**(undefined4 **)(param_1[7] + 0x20),param_1[7] + 0x228);
    }
    goto LAB_c04a1440;
  }
LAB_c04a13d2:
  if ((*(uint **)(uVar4 - 0x70) == puVar10) || (*(uint **)(uVar4 - 0x70) == (uint *)param_2[4])) {
    _DAT_c0843844 = _DAT_c0843844 + 1;
    __d_move(puVar10,param_2,0);
LAB_c04a1438:
    _DAT_c0843844 = _DAT_c0843844 + 1;
    puVar8 = puVar10;
  }
  else {
    _DAT_c0843844 = _DAT_c0843844 + 1;
    iVar11 = mutex_trylock(param_2[0x17] + 0x268);
    if (iVar11 != 0) {
      iVar9 = param_2[0x17] + 0x268;
      iVar11 = down_read_trylock(*(int *)(*(int *)(uVar4 - 0x70) + 0x28) + 100);
      if (iVar11 != 0) {
        iVar11 = *(int *)(*(int *)(uVar4 - 0x70) + 0x28) + 100;
        __d_move(puVar10,param_2,0);
        if (iVar11 != 0) {
          up_read(iVar11);
        }
        if (iVar9 != 0) {
          mutex_unlock(iVar9);
        }
        goto LAB_c04a1438;
      }
      if (iVar9 != 0) {
        mutex_unlock(iVar9);
      }
    }
    _DAT_c0843844 = _DAT_c0843844 + 1;
    puVar8 = (uint *)0xffffff8c;
    dput_part_0(puVar10);
  }
LAB_c04a1440:
  iput(param_1);
  return puVar8;
}
