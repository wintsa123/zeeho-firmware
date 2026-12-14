// 功能：把用户 iovec 直接映射为 bio：检查方向和对齐约束，按页固定用户页（get_user_pages_fast），用 bio_add_pc_page 按页偏移加入并管理页引用，失败时释放已固定页，成功设置用户映射结束回调。
// 名称：bio_map_user_iov
// 地址：0xc0518214
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_map_user_iov(int param_1,uint *param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iStack_4c;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int *piStack_34;
  uint uStack_30;
  uint uStack_2c;

  if ((*param_2 & 0xc) == 0) {
    uStack_40 = *param_2;
    uStack_3c = param_2[1];
    uStack_38 = param_2[2];
    piStack_34 = (int *)param_2[3];
    uStack_30 = param_2[4];
    uStack_2c = param_2[5];
    uVar9 = 0;
    if (uStack_38 != 0) {
      do {
        uVar6 = piStack_34[1] - uStack_3c;
        if (uStack_38 <= piStack_34[1] - uStack_3c) {
          uVar6 = uStack_38;
        }
        uVar7 = *piStack_34 + uStack_3c;
        uVar6 = uVar7 + uVar6 + 0xfff;
        uVar9 = (uVar9 - (uVar7 >> 0xc)) + (uVar6 >> 0xc);
        if (uVar6 >> 0xc < uVar7 >> 0xc) {
          return -0x16;
        }
        uVar6 = 0x1ff;
        if (param_1 != 0) {
          uVar6 = *(uint *)(param_1 + 0x284);
        }
        if ((uVar7 & uVar6) != 0) {
          return -0x16;
        }
        iov_iter_advance(&uStack_40);
      } while (uStack_38 != 0);
      if (uVar9 != 0) {
        iVar3 = bio_alloc_bioset(param_3,uVar9,0);
        if (iVar3 == 0) {
          return -0xc;
        }
        if ((uVar9 >> 0x1e == 0) &&
           (iStack_4c = __kmalloc(uVar9 * 4,param_3 | 0x8000), iStack_4c != 0)) {
          uVar9 = *param_2;
          if ((uVar9 & 0xc) == 0) {
            uStack_40 = *param_2;
            uStack_3c = param_2[1];
            uStack_38 = param_2[2];
            piStack_34 = (int *)param_2[3];
            uStack_30 = param_2[4];
            uStack_2c = param_2[5];
            if (uStack_38 != 0) {
              iVar12 = 0;
              do {
                iVar10 = iVar12 * 4;
                piVar13 = (int *)(iStack_4c + iVar10);
                uVar7 = *piStack_34 + uStack_3c;
                uVar6 = piStack_34[1] - uStack_3c;
                if (uStack_38 <= piStack_34[1] - uStack_3c) {
                  uVar6 = uStack_38;
                }
                iVar5 = (uVar7 + 0xfff + uVar6 >> 0xc) - (uVar7 >> 0xc);
                iVar14 = iVar5 + iVar12;
                iVar4 = get_user_pages_fast(uVar7,iVar5,~uVar9 & 1,piVar13);
                if (iVar4 < iVar5) {
                  if (iVar14 <= iVar12) goto LAB_c0518496;
                  goto LAB_c0518460;
                }
                uVar7 = uVar7 & 0xfff;
                if (iVar12 < iVar14) {
                  uVar9 = 0x1000 - uVar7;
                  sVar1 = *(short *)(iVar3 + 0x50);
                  if (uVar6 != 0) {
                    uVar11 = uVar6;
                    do {
                      if (uVar11 <= uVar9) {
                        uVar9 = uVar11;
                      }
                      uVar7 = bio_add_pc_page(param_1,iVar3,*piVar13,uVar9,uVar7);
                      if (uVar7 < uVar9) {
                        if (iVar14 <= iVar12) goto LAB_c05183fe;
                        break;
                      }
                      if (*(short *)(iVar3 + 0x50) == sVar1) {
                        iVar10 = *piVar13;
                        if (*(int *)(iVar10 + 0x14) << 0x1f < 0) {
                          iVar10 = *(int *)(iVar10 + 0x14) + -1;
                        }
                        piVar8 = (int *)(iVar10 + 0x10);
                        HintPreloadData(piVar8);
                        do {
                          ExclusiveAccess(piVar8);
                          iVar10 = *piVar8;
                          bVar2 = (bool)hasExclusiveAccess(piVar8);
                        } while (!bVar2);
                        *piVar8 = iVar10 + -1;
                        if (iVar10 + -1 == 0) {
                          __put_page();
                        }
                      }
                      iVar12 = iVar12 + 1;
                      uVar11 = uVar11 - uVar9;
                      uVar9 = 0x1000;
                      uVar7 = 0;
                      if (iVar14 == iVar12) goto LAB_c05183fe;
                      sVar1 = *(short *)(iVar3 + 0x50);
                      piVar13 = piVar13 + 1;
                    } while (uVar11 != 0);
                    iVar10 = iVar12 << 2;
                  }
                  piVar13 = (int *)(iVar10 + iStack_4c);
                  iVar10 = iVar12;
                  do {
                    iVar4 = *piVar13;
                    iVar10 = iVar10 + 1;
                    if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
                      iVar4 = *(int *)(iVar4 + 0x14) + -1;
                    }
                    piVar8 = (int *)(iVar4 + 0x10);
                    HintPreloadData(piVar8);
                    do {
                      ExclusiveAccess(piVar8);
                      iVar4 = *piVar8;
                      bVar2 = (bool)hasExclusiveAccess(piVar8);
                    } while (!bVar2);
                    *piVar8 = iVar4 + -1;
                    if (iVar4 + -1 == 0) {
                      __put_page();
                    }
                    piVar13 = piVar13 + 1;
                  } while (iVar10 < iVar14);
                }
LAB_c05183fe:
                iov_iter_advance(&uStack_40,uVar6);
                if (uStack_38 == 0) break;
                uVar9 = *param_2;
              } while( true );
            }
          }
          kfree(iStack_4c);
          if ((int)(*param_2 << 0x1f) < 0) {
            *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x1fffffff | 0x20000000;
          }
          *(ushort *)(iVar3 + 0x10) = *(ushort *)(iVar3 + 0x10) | 0x110;
          piVar13 = (int *)(iVar3 + 0x54);
          HintPreloadData(piVar13);
          do {
            ExclusiveAccess(piVar13);
            bVar2 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar2);
          *piVar13 = *piVar13 + 1;
          return iVar3;
        }
        iVar12 = -0xc;
        iStack_4c = 0;
        goto LAB_c05184e6;
      }
    }
  }
  return -0x16;
  while( true ) {
    if (*(int *)(iVar10 + 0x14) << 0x1f < 0) {
      iVar10 = *(int *)(iVar10 + 0x14) + -1;
    }
    piVar8 = (int *)(iVar10 + 0x10);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar10 = *piVar8;
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = iVar10 + -1;
    iVar12 = iVar12 + 1;
    if (iVar10 + -1 == 0) {
      __put_page();
    }
    piVar13 = piVar13 + 1;
    if (iVar14 == iVar12) break;
LAB_c0518460:
    iVar10 = *piVar13;
    if (iVar10 == 0) break;
  }
LAB_c0518496:
  iVar12 = 0;
  piVar13 = *(int **)(iVar3 + 0x58);
  if (*(short *)(iVar3 + 0x50) != 0) {
    do {
      iVar10 = *piVar13;
      if (*(int *)(iVar10 + 0x14) << 0x1f < 0) {
        iVar10 = *(int *)(iVar10 + 0x14) + -1;
      }
      piVar8 = (int *)(iVar10 + 0x10);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        iVar10 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar10 + -1;
      iVar12 = iVar12 + 1;
      if (iVar10 + -1 == 0) {
        __put_page();
      }
      piVar13 = piVar13 + 3;
    } while (iVar12 < (int)(uint)*(ushort *)(iVar3 + 0x50));
  }
  iVar12 = -0xe;
LAB_c05184e6:
  kfree(iStack_4c);
  bio_put(iVar3);
  return iVar12;
}
