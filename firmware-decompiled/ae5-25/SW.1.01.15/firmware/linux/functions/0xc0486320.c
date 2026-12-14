// 功能：通用 swapfile 激活扫描：通过 block_device 的 bmap 逐块遍历文件，跳过空洞、合并连续块，记录 swap_info 的 bdev/起始块/页数，校验块范围与最大页数，设置 swap_info 的块偏移，失败返回错误。
// 名称：generic_swapfile_activate
// 地址：0xc0486320
// 组件：Linux
// 反编译器：Ghidra 12.2

int generic_swapfile_activate(int param_1,int param_2,int *param_3)

{
  longlong lVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  longlong lVar18;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_78;
  uint uStack_6c;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;

  iVar15 = **(int **)(param_2 + 0x8c);
  uVar11 = *(uint *)(iVar15 + 0x54);
  iVar5 = *(int *)(iVar15 + 0x34);
  uVar2 = 0x1000 >> (uVar11 & 0xff);
  uStack_78 = *(uint *)(iVar15 + 0x30) >> (uVar11 & 0xff) | iVar5 << (0x20 - uVar11 & 0xff);
  if (-1 < (int)(uVar11 - 0x20)) {
    uStack_78 = uStack_78 | iVar5 >> (uVar11 - 0x20 & 0xff);
  }
  uVar6 = iVar5 >> (uVar11 & 0xff);
  if (uVar6 == 0 && uStack_78 < uVar2) {
    iVar12 = 0;
    uStack_6c = 1;
    iStack_30 = 0;
    iVar15 = 2;
    iVar5 = 0;
  }
  else {
    iStack_30 = 0;
    uStack_6c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_8c = 0;
    uStack_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    uVar9 = 0;
    uVar10 = 0;
    uStack_90 = uVar2;
    do {
      if (*(uint *)(param_1 + 0x34) <= uStack_6c) break;
      _cond_resched();
      lVar17 = bmap(iVar15,extraout_r1,uVar9,uVar10);
      uVar3 = (uint)((ulonglong)lVar17 >> 0x20);
      if (lVar17 == 0) {
LAB_c0486558:
        printk(&DAT_c0754a08);
        return -0x16;
      }
      uVar4 = 0;
      if ((uVar2 - 1 & (uint)lVar17) == 0) {
        if (1 < uVar2) {
          uVar7 = uVar9 + 1;
          uVar8 = uVar10 + (0xfffffffe < uVar9);
          uVar13 = uVar7;
          uVar14 = uVar8;
          do {
            lVar18 = bmap(iVar15,uVar4,uVar13,uVar14);
            if (lVar18 == 0) goto LAB_c0486558;
            lVar1 = (lVar17 - CONCAT44(uVar10,uVar9)) + CONCAT44(uVar14,uVar13);
            uVar4 = (undefined4)((ulonglong)lVar1 >> 0x20);
            if (lVar18 != lVar1) goto LAB_c04864e2;
            bVar16 = 0xfffffffe < uVar13;
            uVar13 = uVar13 + 1;
            uVar14 = uVar14 + bVar16;
          } while (uVar14 != (0xfffffffd < uVar2 - 2) + uVar10 + (uint)CARRY4(uVar2,uVar9) ||
                   uVar13 != uVar2 + uVar9);
        }
        uVar9 = -uVar11 + 0xc;
        uVar10 = uVar3 >> (uVar9 & 0xff);
        uVar9 = (uint)lVar17 >> (uVar9 & 0xff) | uVar3 << (uVar11 + 0x14 & 0xff) |
                uVar3 >> (-uVar11 - 0x14 & 0xff);
        if (uStack_6c != 0) {
          bVar16 = uStack_3c <= uVar10;
          if (uVar10 == uStack_3c) {
            bVar16 = uStack_40 <= uVar9;
          }
          if (!bVar16) {
            uStack_40 = uVar9;
            uStack_3c = uVar10;
          }
          bVar16 = uVar10 <= uStack_34;
          if (uStack_34 == uVar10) {
            bVar16 = uVar9 <= uStack_38;
          }
          if (!bVar16) {
            uStack_38 = uVar9;
            uStack_34 = uVar10;
          }
        }
        iVar5 = add_swap_extent(param_1,uStack_6c,1,uVar9,uVar9,uVar10);
        if (iVar5 < 0) {
          return iVar5;
        }
        uStack_6c = uStack_6c + 1;
        iStack_30 = iStack_30 + iVar5;
        uVar7 = uStack_90;
        uVar8 = uStack_8c;
      }
      else {
        uVar7 = uVar9 + 1;
        uVar8 = uVar10 + (0xfffffffe < uVar9);
      }
LAB_c04864e2:
      uStack_90 = uVar7 + uVar2;
      uStack_8c = uVar8 + CARRY4(uVar7,uVar2);
      bVar16 = uStack_8c <= uVar6;
      if (uVar6 == uStack_8c) {
        bVar16 = uStack_90 <= uStack_78;
      }
      uVar9 = uVar7;
      uVar10 = uVar8;
    } while (bVar16);
    iVar15 = (uStack_38 + 1) - uStack_40;
    iVar5 = ((uStack_34 + (0xfffffffe < uStack_38)) - uStack_3c) - (uint)(uStack_38 + 1 < uStack_40)
    ;
    if (uStack_6c == 0) {
      uStack_6c = 1;
    }
    iVar12 = uStack_6c - 1;
  }
  *param_3 = iVar15;
  param_3[1] = iVar5;
  *(uint *)(param_1 + 0x34) = uStack_6c;
  *(int *)(param_1 + 0x4c) = iVar12;
  *(int *)(param_1 + 0x50) = iVar12;
  return iStack_30;
}
