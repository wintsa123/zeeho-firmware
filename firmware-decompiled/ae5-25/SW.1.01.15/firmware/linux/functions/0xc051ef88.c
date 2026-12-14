// 功能：把请求中的 bio 映射为 scatter-gather 表：遍历 bvec，在段边界和最大段大小允许时合并相邻页，写入 sg 表；需要时加入 dma drain 段与末尾 pad 计数，返回段数。
// 名称：blk_rq_map_sg
// 地址：0xc051ef88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * blk_rq_map_sg(int param_1,int param_2,uint *param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint *puStack_50;

  piVar12 = *(int **)(param_2 + 0x40);
  if (piVar12 == (int *)0x0) {
LAB_c051f152:
    puVar4 = (uint *)0x0;
    puStack_50 = puVar4;
  }
  else {
    uVar11 = (uint)piVar12[3] >> 0x1d;
    if (piVar12[3] < 0) {
      if (uVar11 != 4) goto LAB_c051eff0;
    }
    else {
      if (uVar11 < 2) {
LAB_c051eff0:
        cVar2 = *(char *)(param_1 + 0x33e);
        puVar4 = (uint *)0x0;
        uVar5 = 0;
        uVar11 = 0;
        uVar7 = 0;
        puStack_50 = (uint *)0x0;
        do {
          uVar15 = piVar12[8];
          iVar14 = piVar12[9];
          iVar13 = piVar12[10];
          uVar9 = uVar5;
          uVar8 = uVar7;
          uVar10 = uVar11;
          if (uVar15 != 0) {
            do {
              iVar6 = piVar12[0x16] + iVar14 * 0xc;
              uVar7 = *(uint *)(piVar12[0x16] + iVar14 * 0xc);
              uVar11 = *(int *)(iVar6 + 4) - iVar13;
              uVar5 = iVar13 + *(int *)(iVar6 + 8);
              if (uVar15 <= uVar11) {
                uVar11 = uVar15;
              }
              if (puVar4 == (uint *)0x0) {
                puVar4 = param_3;
LAB_c051f0ce:
                if ((uVar7 & 3) != 0) goto LAB_c051f1f8;
                puVar4[2] = uVar11;
                puStack_50 = (uint *)((int)puStack_50 + 1);
                *puVar4 = *puVar4 & 3 | uVar7;
                puVar4[1] = uVar5;
              }
              else {
                if ((cVar2 == '\0') || (*(uint *)(param_1 + 0x30c) < uVar11 + puVar4[2])) {
LAB_c051f0be:
                  *puVar4 = *puVar4 & 0xfffffffd;
                  puVar4 = (uint *)sg_next(puVar4);
                  goto LAB_c051f0ce;
                }
                uVar9 = uVar9 + ((int)(uVar8 - _DAT_c08424f8) >> 5) * 0x1000;
                iVar6 = uVar9 + uVar10;
                if ((iVar6 != uVar5 + ((int)(uVar7 - _DAT_c08424f8) >> 5) * 0x1000) ||
                   ((uVar9 | *(uint *)(param_1 + 0x2f4)) !=
                    ((uVar11 - 1) + iVar6 | *(uint *)(param_1 + 0x2f4)))) goto LAB_c051f0be;
                puVar4[2] = uVar11 + puVar4[2];
              }
              if (((uint)piVar12[3] >> 0x1d) - 2 < 3) {
                uVar15 = uVar15 - uVar11;
LAB_c051f13a:
                if (uVar15 == 0) break;
              }
              else {
                iVar6 = piVar12[0x16];
                if ((uVar15 < uVar11) && (DAT_c08347b5 == '\0')) {
                  DAT_c08347b5 = '\x01';
                  warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                    "Attempted to advance past end of bvec iter\n");
                }
                if (uVar11 != 0) {
                  uVar9 = uVar11;
                  do {
                    uVar8 = uVar9;
                    if (uVar15 <= uVar9) {
                      uVar8 = uVar15;
                    }
                    iVar3 = *(int *)(iVar14 * 0xc + iVar6 + 4);
                    uVar10 = iVar3 - iVar13;
                    if (uVar8 <= uVar10) {
                      uVar10 = uVar8;
                    }
                    iVar13 = iVar13 + uVar10;
                    uVar9 = uVar9 - uVar10;
                    uVar15 = uVar15 - uVar10;
                    if (iVar3 == iVar13) {
                      iVar14 = iVar14 + 1;
                      iVar13 = 0;
                    }
                  } while (uVar9 != 0);
                  goto LAB_c051f13a;
                }
              }
              uVar9 = uVar5;
              uVar8 = uVar7;
              uVar10 = uVar11;
            } while( true );
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
        goto LAB_c051f154;
      }
      if ((short)piVar12[0x14] == 0) goto LAB_c051f152;
    }
    iVar14 = piVar12[0x16] + piVar12[9] * 0xc;
    uVar5 = *(uint *)(piVar12[0x16] + piVar12[9] * 0xc);
    uVar11 = *(int *)(iVar14 + 4) - piVar12[10];
    if ((uint)piVar12[8] <= uVar11) {
      uVar11 = piVar12[8];
    }
    if ((uVar5 & 3) != 0) goto LAB_c051f1f8;
    param_3[1] = piVar12[10] + *(int *)(iVar14 + 8);
    *param_3 = uVar5 | *param_3 & 3;
    param_3[2] = uVar11;
    puVar4 = param_3;
    puStack_50 = (uint *)0x1;
  }
LAB_c051f154:
  if ((*(uint *)(param_2 + 0x28) & 0x800000) != 0) {
    if ((*(uint *)(param_1 + 0x280) & *(uint *)(param_2 + 0x34)) != 0) {
      iVar14 = (*(uint *)(param_1 + 0x280) & ~*(uint *)(param_2 + 0x34)) + 1;
      puVar4[2] = puVar4[2] + iVar14;
      *(int *)(param_2 + 0xb8) = iVar14 + *(int *)(param_2 + 0xb8);
    }
  }
  if ((*(int *)(param_1 + 0x278) != 0) &&
     (iVar14 = (**(code **)(param_1 + 100))(param_2), iVar14 != 0)) {
    if ((*(uint *)(param_2 + 0x2c) >> 0x1d != 0) && (*(int *)(param_1 + 0x278) != 0)) {
      __memzero(*(undefined4 *)(param_1 + 0x27c));
    }
    *puVar4 = *puVar4 & 0xfffffffd;
    puVar4 = (uint *)sg_next(puVar4);
    uVar11 = *(uint *)(param_1 + 0x27c);
    uVar5 = _DAT_c08424f8 + (uVar11 + 0x40000000 >> 0xc) * 0x20;
    if ((_DAT_c08424f8 & 3) != 0) {
LAB_c051f1f8:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc051f1f8);
      (*pcVar1)();
    }
    puVar4[2] = *(uint *)(param_1 + 0x278);
    *puVar4 = uVar5 | *puVar4 & 3;
    puVar4[1] = uVar11 & 0xfff;
    puStack_50 = (uint *)((int)puStack_50 + 1);
    *(int *)(param_2 + 0xb8) = *(int *)(param_2 + 0xb8) + *(int *)(param_1 + 0x278);
  }
  if (puVar4 != (uint *)0x0) {
    *puVar4 = *puVar4 & 0xfffffffe | 2;
  }
  if ((int)(uint)*(ushort *)(param_2 + 0x90) < (int)puStack_50) {
    warn_slowpath_null("block/blk-merge.c",0x1e3);
  }
  return puStack_50;
}
