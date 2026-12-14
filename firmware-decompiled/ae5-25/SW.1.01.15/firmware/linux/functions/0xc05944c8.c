// 功能：zram bio 入口：拆分 bio，按块映射执行 zram_bvec_rw；对 discard 请求释放对应 slot，越界/失败设置 bio 错误并结束。
// 名称：zram_make_request
// 地址：0xc05944c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 zram_make_request(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;

  iVar8 = *(int *)(param_1 + 0x200);
  piVar2 = (int *)(iVar8 + 0x78);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    if (iVar3 == 0) goto LAB_c05944fc;
    bVar17 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar17);
  *piVar2 = iVar3 + 1;
LAB_c05944fc:
  iStack_44 = param_2;
  if (iVar3 != 0) {
    blk_queue_split(param_1,&iStack_44,*(undefined4 *)(param_1 + 0x400));
    iVar3 = iStack_44;
    uVar1 = *(uint *)(iStack_44 + 0x18);
    uVar4 = *(uint *)(iStack_44 + 0x1c);
    uVar15 = *(uint *)(iStack_44 + 0x20);
    if (((uVar1 & 7) == 0) && ((uVar15 & 0xfff) == 0)) {
      uVar9 = uVar15 >> 9;
      uVar11 = uVar1 + uVar9;
      bVar17 = CARRY4(uVar4,(uint)CARRY4(uVar1,uVar9));
      uVar13 = uVar4 + CARRY4(uVar1,uVar9);
      if (!bVar17) {
        uVar9 = 0;
      }
      uVar6 = *(uint *)(iVar8 + 0x8c) >> 9;
      uVar5 = *(uint *)(iVar8 + 0x88) >> 9 | *(uint *)(iVar8 + 0x8c) << 0x17;
      if (bVar17) {
        uVar9 = 1;
      }
      bVar17 = uVar6 <= uVar4;
      if (uVar4 == uVar6) {
        bVar17 = uVar5 <= uVar1;
      }
      bVar18 = uVar13 <= uVar6;
      if (uVar6 == uVar13) {
        bVar18 = uVar11 <= uVar5;
      }
      if (!bVar18) {
        bVar17 = true;
      }
      if (!bVar17 && uVar9 == 0) {
        uVar9 = uVar1 >> 3 | uVar4 << 0x1d;
        uVar1 = uVar1 & 7;
        uVar11 = uVar1 * 0x200;
        uVar4 = *(uint *)(iStack_44 + 0xc) >> 0x1d;
        if (uVar4 == 2) {
          if (uVar1 != 0) {
            if (uVar15 <= uVar1 * -0x200 + 0x1000) goto LAB_c059478a;
            uVar9 = uVar9 + 1;
            uVar15 = (uVar15 - 0x1000) + uVar11;
          }
          if (0xfff < uVar15) {
            puVar12 = (uint *)(iVar8 + 0x50);
            uVar1 = uVar9;
            uVar4 = uVar9 + 1;
            do {
              zram_free_page(iVar8,uVar1);
              HintPreloadData(puVar12);
              do {
                ExclusiveAccess(puVar12);
                uVar1 = *puVar12;
                bVar17 = (bool)hasExclusiveAccess(puVar12);
              } while (!bVar17);
              *puVar12 = uVar1 + 1;
              *(uint *)(iVar8 + 0x54) = *(int *)(iVar8 + 0x54) + (uint)(0xfffffffe < uVar1);
              bVar17 = uVar4 != uVar9 + 1 + (uVar15 - 0x1000 >> 0xc);
              uVar1 = uVar4;
              uVar4 = uVar4 + 1;
            } while (bVar17);
          }
        }
        else {
          iVar14 = *(int *)(iStack_44 + 0x24);
          iVar10 = *(int *)(iStack_44 + 0x28);
          if (uVar15 != 0) {
            iVar7 = *(int *)(iStack_44 + 0x58);
            do {
              uVar1 = 0x1000 - uVar11;
              iVar16 = iVar7 + iVar14 * 0xc;
              uStack_40 = *(undefined4 *)(iVar7 + iVar14 * 0xc);
              uStack_3c = *(int *)(iVar16 + 4) - iVar10;
              iStack_38 = iVar10 + *(int *)(iVar16 + 8);
              if (uVar15 <= uStack_3c) {
                uStack_3c = uVar15;
              }
              if (uVar1 < uStack_3c) {
                uStack_34 = uStack_40;
                uStack_30 = uVar1;
                iStack_2c = iStack_38;
                iVar7 = zram_bvec_rw(iVar8,&uStack_34,uVar9,uVar11,uVar4 != 0);
                if (-1 < iVar7) {
                  uStack_30 = (uStack_3c - 0x1000) + uVar11;
                  iStack_2c = uVar1 + iStack_2c;
                  iVar7 = zram_bvec_rw(iVar8,&uStack_34,uVar9 + 1,0,
                                       *(uint *)(iVar3 + 0xc) >> 0x1d != 0);
                  if (-1 < iVar7) goto LAB_c0594642;
                }
LAB_c05946d2:
                *(undefined4 *)(iVar3 + 8) = 0xfffffffb;
                bio_endio(iVar3);
                goto LAB_c05946e0;
              }
              iVar7 = zram_bvec_rw(iVar8,&uStack_40,uVar9,uVar11,uVar4 != 0);
              if (iVar7 < 0) goto LAB_c05946d2;
LAB_c0594642:
              uVar1 = uStack_3c;
              uVar4 = *(uint *)(iVar3 + 0xc);
              if (0xfff < uVar11 + uStack_3c) {
                uVar9 = uVar9 + 1;
              }
              uVar11 = uVar11 + uStack_3c & 0xfff;
              if ((uVar4 >> 0x1d) - 2 < 3) {
                uVar15 = uVar15 - uStack_3c;
LAB_c05946a8:
                if (uVar15 == 0) break;
                uVar4 = *(uint *)(iVar3 + 0xc);
                iVar7 = *(int *)(iVar3 + 0x58);
              }
              else {
                iVar7 = *(int *)(iVar3 + 0x58);
                if (uVar15 < uStack_3c) {
                  if (DAT_c08347f3 == '\0') {
                    DAT_c08347f3 = '\x01';
                    warn_slowpath_fmt("include/linux/bvec.h",0x49,
                                      "Attempted to advance past end of bvec iter\n");
                  }
LAB_c0594678:
                  do {
                    uVar4 = uVar15;
                    if (uVar1 <= uVar15) {
                      uVar4 = uVar1;
                    }
                    iVar16 = *(int *)(iVar14 * 0xc + iVar7 + 4);
                    uVar13 = iVar16 - iVar10;
                    if (uVar4 <= uVar13) {
                      uVar13 = uVar4;
                    }
                    iVar10 = iVar10 + uVar13;
                    uVar1 = uVar1 - uVar13;
                    uVar15 = uVar15 - uVar13;
                    if (iVar16 == iVar10) {
                      iVar14 = iVar14 + 1;
                      iVar10 = 0;
                    }
                  } while (uVar1 != 0);
                  goto LAB_c05946a8;
                }
                if (uStack_3c != 0) goto LAB_c0594678;
              }
              uVar4 = uVar4 >> 0x1d;
            } while( true );
          }
        }
LAB_c059478a:
        bio_endio(iVar3);
LAB_c05946e0:
        HintPreloadData(piVar2);
        do {
          ExclusiveAccess(piVar2);
          bVar17 = (bool)hasExclusiveAccess(piVar2);
        } while (!bVar17);
        *piVar2 = *piVar2 + -1;
        return 0xffffffff;
      }
    }
    puVar12 = (uint *)(iVar8 + 0x48);
    HintPreloadData(puVar12);
    do {
      ExclusiveAccess(puVar12);
      uVar1 = *puVar12;
      bVar17 = (bool)hasExclusiveAccess(puVar12);
    } while (!bVar17);
    *puVar12 = uVar1 + 1;
    *(uint *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) + (uint)(0xfffffffe < uVar1);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar17 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar17);
    *piVar2 = *piVar2 + -1;
  }
  *(undefined4 *)(iStack_44 + 8) = 0xfffffffb;
  bio_endio();
  return 0xffffffff;
}
