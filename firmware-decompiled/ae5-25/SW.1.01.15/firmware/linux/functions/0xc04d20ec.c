// 功能：功能未能确认；可见对 __kmalloc、__bread_gfp 的调用。
// 名称：squashfs_read_data
// 地址：0xc04d20ec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint squashfs_read_data(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                       int *param_6,int param_7)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  void *__dest;
  uint uVar8;
  void *__src;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  size_t __n;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint uStack_48;
  int *piStack_40;
  uint uStack_38;

  iVar15 = *(int *)(param_1 + 600);
  uVar14 = *(uint *)(iVar15 + 8);
  uVar3 = (*(int *)(param_7 + 0x18) + -1 + *(int *)(iVar15 + 4) >> (uVar14 & 0xff)) + 1;
  uVar12 = param_3 >> (uVar14 & 0xff) | param_4 << (0x20 - uVar14 & 0xff) |
           param_4 >> (uVar14 - 0x20 & 0xff);
  uVar13 = (1 << (uVar14 & 0xff)) - 1U & param_3;
  uVar14 = param_4 >> (uVar14 & 0xff);
  if ((uVar3 >> 0x1e != 0) || (piVar4 = (int *)__kmalloc(uVar3 * 4,0x24080c0), piVar4 == (int *)0x0)
     ) {
    return 0xfffffff4;
  }
  if (param_5 == 0) {
    uVar10 = param_3 + 2;
    uVar8 = param_4 + (0xfffffffd < param_3);
    bVar16 = uVar8 <= *(uint *)(iVar15 + 100);
    if (*(uint *)(iVar15 + 100) == uVar8) {
      bVar16 = uVar10 <= *(uint *)(iVar15 + 0x60);
    }
    if (bVar16) {
      iVar11 = *(int *)(param_1 + 600);
      iVar5 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),uVar12,
                          uVar14,*(undefined4 *)(param_1 + 0x10),8);
      if (iVar5 == 0) {
LAB_c04d251e:
        *piVar4 = 0;
      }
      else {
        uVar3 = *(uint *)(iVar11 + 4);
        if (uVar3 - uVar13 == 1) {
          uVar2 = *(undefined1 *)(*(int *)(iVar5 + 0x1c) + uVar13);
          piVar6 = (int *)(iVar5 + 0x38);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar16 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar16);
          *piVar6 = *piVar6 + -1;
          bVar16 = 0xfffffffe < uVar12;
          uVar12 = uVar12 + 1;
          uVar14 = uVar14 + bVar16;
          iVar5 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),0,uVar12,uVar14,
                              *(undefined4 *)(param_1 + 0x10),8);
          if (iVar5 == 0) goto LAB_c04d251e;
          uStack_38 = (uint)CONCAT11(**(undefined1 **)(iVar5 + 0x1c),uVar2);
          uVar13 = 1;
        }
        else {
          iVar11 = *(int *)(iVar5 + 0x1c) + uVar13;
          puVar1 = (undefined1 *)(*(int *)(iVar5 + 0x1c) + uVar13);
          uVar13 = uVar13 + 2;
          uStack_38 = (uint)CONCAT11(*(undefined1 *)(iVar11 + 1),*puVar1);
          if (uVar3 == uVar13) {
            piVar6 = (int *)(iVar5 + 0x38);
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              bVar16 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar16);
            *piVar6 = *piVar6 + -1;
            bVar16 = 0xfffffffe < uVar12;
            uVar12 = uVar12 + 1;
            uVar14 = uVar14 + bVar16;
            iVar5 = __bread_gfp(*(undefined4 *)(param_1 + 0x6c),0,uVar12,uVar14,
                                *(undefined4 *)(param_1 + 0x10),8);
            uVar13 = 0;
            if (iVar5 == 0) goto LAB_c04d251e;
          }
        }
        uVar3 = uStack_38 & 0x8000;
        *piVar4 = iVar5;
        uStack_38 = uStack_38 & 0xffff7fff;
        iVar5 = *(int *)(iVar15 + 4) - uVar13;
        if (uStack_38 == 0) {
          uStack_38 = 0x8000;
        }
        if (param_6 != (int *)0x0) {
          *param_6 = uVar10 + uStack_38;
          param_6[1] = uVar8 + CARRY4(uVar10,uStack_38);
        }
        if (*(int *)(param_7 + 0x18) < (int)uStack_38) {
          param_5 = 1;
        }
        else {
          uVar8 = param_4 + CARRY4(param_3,uStack_38);
          bVar16 = uVar8 <= *(uint *)(iVar15 + 100);
          if (*(uint *)(iVar15 + 100) == uVar8) {
            bVar16 = param_3 + uStack_38 <= *(uint *)(iVar15 + 0x60);
          }
          if (bVar16) {
            if ((int)uStack_38 <= iVar5) {
              uVar8 = 1;
LAB_c04d228e:
              ll_rw_block(0,0,param_5,piVar4 + 1);
              goto LAB_c04d2358;
            }
            piVar6 = piVar4;
            param_5 = 1;
            while( true ) {
              bVar16 = 0xfffffffe < uVar12;
              uVar12 = uVar12 + 1;
              uVar14 = uVar14 + bVar16;
              iVar11 = __getblk_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),
                                    uVar12,uVar14,*(undefined4 *)(param_1 + 0x10),8);
              uVar8 = param_5 + 1;
              piVar6 = piVar6 + 1;
              *piVar6 = iVar11;
              if (iVar11 == 0) break;
              iVar5 = iVar5 + *(int *)(iVar15 + 4);
              if ((int)uStack_38 <= iVar5) goto LAB_c04d228e;
              param_5 = uVar8;
            }
          }
          else {
            param_5 = 1;
          }
        }
LAB_c04d2546:
        piStack_40 = piVar4 + -1;
        iVar15 = 0;
        do {
          piStack_40 = piStack_40 + 1;
          piVar6 = (int *)(*piStack_40 + 0x38);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            bVar16 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar16);
          *piVar6 = *piVar6 + -1;
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)param_5);
      }
    }
  }
  else {
    uVar3 = param_5 & 0x1000000;
    iVar5 = -uVar13;
    uStack_38 = param_5 & 0xfeffffff;
    if (param_6 != (int *)0x0) {
      *param_6 = param_3 + uStack_38;
      param_6[1] = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,uStack_38);
    }
    if ((-1 < (int)uStack_38) && ((int)uStack_38 <= *(int *)(param_7 + 0x18))) {
      uVar8 = param_4 + ((int)param_5 >> 0x1f) + (uint)CARRY4(param_3,uStack_38);
      bVar16 = uVar8 <= *(uint *)(iVar15 + 100);
      if (*(uint *)(iVar15 + 100) == uVar8) {
        bVar16 = param_3 + uStack_38 <= *(uint *)(iVar15 + 0x60);
      }
      if (bVar16) {
        if (iVar5 < (int)uStack_38) {
          piVar6 = piVar4 + -1;
          param_5 = 0;
          do {
            iVar11 = __getblk_gfp(*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x10),
                                  uVar12,uVar14,*(undefined4 *)(param_1 + 0x10),8);
            piVar6 = piVar6 + 1;
            *piVar6 = iVar11;
            if (iVar11 == 0) {
              if (param_5 == 0) goto LAB_c04d2522;
              goto LAB_c04d2546;
            }
            bVar16 = 0xfffffffe < uVar12;
            uVar12 = uVar12 + 1;
            uVar14 = uVar14 + bVar16;
            iVar5 = iVar5 + *(int *)(iVar15 + 4);
            uVar8 = param_5 + 1;
            param_5 = uVar8;
          } while (iVar5 < (int)uStack_38);
          ll_rw_block(0,0,uVar8,piVar4);
LAB_c04d2358:
          piStack_40 = piVar4 + -1;
          iVar5 = 0;
          do {
            piStack_40 = piStack_40 + 1;
            piVar6 = (int *)*piStack_40;
            iVar5 = iVar5 + 1;
            if (*piVar6 << 0x1d < 0) {
              __wait_on_buffer();
              piVar6 = (int *)*piStack_40;
            }
            if (-1 < *piVar6 << 0x1f) {
              param_5 = uVar8;
              goto LAB_c04d2546;
            }
          } while (iVar5 < (int)uVar8);
          if (uVar3 != 0) {
            pvVar7 = (void *)(**(code **)(param_7 + 8))(param_7);
            uStack_48 = uStack_38;
            iVar5 = 0;
            uVar3 = 0;
            piVar6 = piVar4;
            while( true ) {
              uVar12 = *(int *)(iVar15 + 4) - uVar13;
              if ((int)uStack_48 <= (int)uVar12) {
                uVar12 = uStack_48;
              }
              uStack_48 = uStack_48 - uVar12;
              if (uVar12 == 0) {
                piStack_40 = piVar4 + uVar3;
              }
              else {
                do {
                  __n = 0x1000 - iVar5;
                  __dest = (void *)((int)pvVar7 + iVar5);
                  if (iVar5 == 0x1000) {
                    __dest = (void *)(**(code **)(param_7 + 0xc))(param_7);
                    iVar5 = 0;
                    __n = 0x1000;
                    pvVar7 = __dest;
                  }
                  if ((int)uVar12 <= (int)__n) {
                    __n = uVar12;
                  }
                  iVar5 = iVar5 + __n;
                  __src = (void *)(*(int *)(*piVar6 + 0x1c) + uVar13);
                  uVar13 = uVar13 + __n;
                  mmiocpy(__dest,__src,__n);
                  uVar12 = uVar12 - __n;
                  piStack_40 = piVar6;
                } while (uVar12 != 0);
              }
              piVar9 = (int *)(*piStack_40 + 0x38);
              HintPreloadData(piVar9);
              do {
                ExclusiveAccess(piVar9);
                bVar16 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar16);
              *piVar9 = *piVar9 + -1;
              uVar3 = uVar3 + 1;
              piVar6 = piVar6 + 1;
              if (uVar3 == uVar8) break;
              uVar13 = 0;
            }
            goto LAB_c04d2474;
          }
        }
        else {
          ll_rw_block(0,0,0,piVar4);
          uVar8 = 0;
          if (uVar3 != 0) {
            (**(code **)(param_7 + 8))(param_7);
LAB_c04d2474:
            (**(code **)(param_7 + 0x10))(param_7);
            goto LAB_c04d23a8;
          }
        }
        if ((*(int *)(iVar15 + 0x38) != 0) &&
           (uStack_38 = squashfs_decompress(iVar15,piVar4,uVar8,uVar13,uStack_38,param_7),
           -1 < (int)uStack_38)) goto LAB_c04d23a8;
      }
    }
  }
LAB_c04d2522:
  uStack_38 = 0xfffffffb;
  printk(&DAT_c07583f0,0xfffffffb,param_3,param_4);
LAB_c04d23a8:
  kfree(piVar4);
  return uStack_38;
}
