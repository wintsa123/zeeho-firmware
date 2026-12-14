// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、get_nprocs、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "p->attached_threads == 0"，并访问全局量 DAT_41e62e88，根据条件分支处理。
// 名称：FUN_41dc431c
// 地址：0x41dc431c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41dc4562) */
/* WARNING: Removing unreachable block (ram,0x41dc479a) */

int * FUN_41dc431c(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (DAT_41e62e88 == (int *)0x0) {
LAB_41dc43e4:
    iVar3 = DAT_41e62e90;
    if (DAT_41e62e90 == 0) {
      iVar3 = DAT_41e61728;
      if (DAT_41e61728 == 0) {
        if (DAT_41e61724 < DAT_41e6175c) {
          iVar3 = get_nprocs();
          if (iVar3 < 1) {
            DAT_41e62e90 = 4;
            iVar3 = DAT_41e62e90;
          }
          else {
            iVar3 = iVar3 << 1;
            DAT_41e62e90 = iVar3;
          }
        }
      }
      else {
        DAT_41e62e90 = DAT_41e61728;
      }
    }
    if (iVar3 - 1U < DAT_41e6175c) {
      piVar7 = DAT_41e62e98;
      if (DAT_41e62e98 == (int *)0x0) {
        DAT_41e62e98 = &DAT_41e61c34;
        piVar7 = DAT_41e62e98;
      }
LAB_41dc4418:
      do {
        ExclusiveAccess(piVar7);
        bVar9 = false;
        if (*piVar7 == 0) {
          bVar9 = (bool)hasExclusiveAccess(piVar7);
          if (!bVar9) goto LAB_41dc4418;
          *piVar7 = 1;
          DataMemoryBarrier(0x1b);
          bVar9 = true;
        }
        if (bVar9) goto LAB_41dc4430;
        piVar7 = (int *)piVar7[0x111];
      } while (piVar7 != DAT_41e62e98);
      if (param_2 == piVar7) {
        piVar7 = (int *)piVar7[0x111];
      }
      do {
        ExclusiveAccess(piVar7);
        bVar9 = *piVar7 == 0;
        if (!bVar9) goto LAB_41dc4594;
        bVar9 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar9);
      *piVar7 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41dc4594:
      if (!bVar9) {
        FUN_41dc3328(piVar7);
      }
LAB_41dc4430:
      iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar3 = *(int *)((undefined *)0x20 + iVar8);
      do {
        ExclusiveAccess(0x41e62e8c);
        bVar9 = DAT_41e62e8c == (int *)0x0;
        if (!bVar9) goto LAB_41dc4458;
        bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
      } while (!bVar9);
      DAT_41e62e8c = (int *)0x1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41dc4458:
      if (!bVar9) {
        FUN_41dc3328();
      }
      if (iVar3 == 0) {
LAB_41dc446c:
        if (DAT_41e62e88 != (int *)0x0) {
          piVar4 = (int *)&DAT_41e62e88;
          piVar6 = DAT_41e62e88;
          do {
            if (piVar6[0x113] != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_41dc3bdc("p->attached_threads == 0","arena.c",0x31c,0x41e45934);
            }
            if (piVar6 == piVar7) {
              *piVar4 = piVar7[0x112];
              break;
            }
            piVar4 = piVar6 + 0x112;
            piVar6 = (int *)piVar6[0x112];
          } while (piVar6 != (int *)0x0);
        }
        piVar7[0x113] = piVar7[0x113] + 1;
        piVar6 = DAT_41e62e8c;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e62e8c);
          bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
        } while (!bVar9);
        DAT_41e62e8c = (int *)0x0;
        if (1 < (int)piVar6) {
          FUN_41d88d10(&DAT_41e62e8c,0x81,1);
        }
        DAT_41e62e98 = (int *)piVar7[0x111];
        *(int **)((undefined *)0x20 + iVar8) = piVar7;
        return piVar7;
      }
      if (*(int *)(iVar3 + 0x44c) != 0) {
        *(int *)(iVar3 + 0x44c) = *(int *)(iVar3 + 0x44c) + -1;
        goto LAB_41dc446c;
      }
    }
    else {
      DAT_41e6175c = DAT_41e6175c + 1;
      do {
        ExclusiveAccess(0x41e6175c);
        bVar9 = (bool)hasExclusiveAccess(0x41e6175c);
      } while (!bVar9);
      DataMemoryBarrier(0x1b);
      puVar1 = (undefined4 *)FUN_41dc3ca8(param_1 + 0x470,DAT_41e6171c);
      if ((puVar1 == (undefined4 *)0x0) &&
         (puVar1 = (undefined4 *)FUN_41dc3ca8(0x470,DAT_41e6171c), puVar1 == (undefined4 *)0x0)) {
        do {
          ExclusiveAccess(0x41e6175c);
          bVar9 = (bool)hasExclusiveAccess(0x41e6175c);
        } while (!bVar9);
        DataMemoryBarrier(0x1b);
        DAT_41e6175c = DAT_41e6175c - 1;
        return (int *)0x0;
      }
      piVar7 = puVar1 + 4;
      puVar5 = puVar1 + 0x11;
      *puVar1 = piVar7;
      do {
        puVar5[2] = puVar5;
        puVar5[3] = puVar5;
        puVar5 = puVar5 + 2;
      } while (puVar1 + 0x10f != puVar5);
      if (piVar7 == &DAT_41e61c34) {
        DAT_41e62e78 = 0x40;
      }
      else {
        puVar1[5] = puVar1[5] | 2;
      }
      iVar8 = puVar1[2];
      puVar1[6] = 0;
      uVar2 = (uint)puVar1 & 7;
      iVar3 = 0;
      if (uVar2 != 0) {
        iVar3 = 8 - uVar2;
      }
      puVar1[0x117] = 1;
      puVar5 = puVar1 + 0x11a;
      if (uVar2 != 0) {
        puVar5 = (undefined4 *)((int)puVar5 + iVar3);
      }
      puVar1[0x119] = iVar8;
      puVar1[0x118] = iVar8;
      puVar1[0x11] = puVar5;
      puVar5[1] = (int)puVar1 + (iVar8 - (int)puVar5) | 1;
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar8 = *(int *)((undefined *)0x20 + iVar3);
      *(int **)((undefined *)0x20 + iVar3) = piVar7;
      puVar1[4] = 0;
      do {
        ExclusiveAccess(0x41e62e94);
        bVar9 = DAT_41e62e94 == 0;
        if (!bVar9) goto LAB_41dc469e;
        bVar9 = (bool)hasExclusiveAccess(0x41e62e94);
      } while (!bVar9);
      DAT_41e62e94 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41dc469e:
      if (!bVar9) {
        FUN_41dc3328();
      }
      puVar1[0x115] = DAT_41e62078;
      iVar3 = DAT_41e62e94;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62e94);
        bVar9 = (bool)hasExclusiveAccess(0x41e62e94);
      } while (!bVar9);
      DAT_41e62e94 = 0;
      DAT_41e62078 = piVar7;
      if (1 < iVar3) {
        FUN_41d88d10(&DAT_41e62e94,0x81,1);
      }
      do {
        ExclusiveAccess(0x41e62e8c);
        bVar9 = DAT_41e62e8c == (int *)0x0;
        if (!bVar9) goto LAB_41dc46ec;
        bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
      } while (!bVar9);
      DAT_41e62e8c = (int *)0x1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41dc46ec:
      if (!bVar9) {
        FUN_41dc3328();
      }
      if (iVar8 == 0) {
LAB_41dc46fe:
        piVar6 = DAT_41e62e8c;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x41e62e8c);
          bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
        } while (!bVar9);
        DAT_41e62e8c = (int *)0x0;
        if (1 < (int)piVar6) {
          FUN_41d88d10(&DAT_41e62e8c,0x81,1);
        }
        do {
          ExclusiveAccess(piVar7);
          bVar9 = *piVar7 == 0;
          if (!bVar9) goto LAB_41dc4730;
          bVar9 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar9);
        *piVar7 = 1;
        DataMemoryBarrier(0x1b);
        bVar9 = true;
LAB_41dc4730:
        if (!bVar9) {
          FUN_41dc3328(piVar7);
        }
        return piVar7;
      }
      if (*(int *)(iVar8 + 0x44c) != 0) {
        *(int *)(iVar8 + 0x44c) = *(int *)(iVar8 + 0x44c) + -1;
        goto LAB_41dc46fe;
      }
    }
  }
  else {
    iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = *(int *)((undefined *)0x20 + iVar8);
    do {
      ExclusiveAccess(0x41e62e8c);
      bVar9 = DAT_41e62e8c == (int *)0x0;
      if (!bVar9) goto LAB_41dc4352;
      bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
    } while (!bVar9);
    DAT_41e62e8c = (int *)0x1;
    DataMemoryBarrier(0x1b);
    bVar9 = true;
LAB_41dc4352:
    if (!bVar9) {
      FUN_41dc3328(&DAT_41e62e8c);
    }
    piVar6 = DAT_41e62e8c;
    piVar7 = DAT_41e62e88;
    if (DAT_41e62e88 == (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62e8c);
        bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
      } while (!bVar9);
      DAT_41e62e8c = DAT_41e62e88;
      if ((int)piVar6 < 2) goto LAB_41dc43e4;
LAB_41dc44ec:
      FUN_41d88d10(&DAT_41e62e8c,0x81,1,0);
      if (piVar7 != (int *)0x0) {
LAB_41dc43a6:
        do {
          ExclusiveAccess(piVar7);
          bVar9 = *piVar7 == 0;
          if (!bVar9) goto LAB_41dc43ba;
          bVar9 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar9);
        *piVar7 = 1;
        DataMemoryBarrier(0x1b);
        bVar9 = true;
LAB_41dc43ba:
        if (!bVar9) {
          FUN_41dc3328(piVar7);
        }
        *(int **)((undefined *)0x20 + iVar8) = piVar7;
        return piVar7;
      }
      goto LAB_41dc43e4;
    }
    piVar6 = (int *)DAT_41e62e88[0x112];
    if (DAT_41e62e88[0x113] != 0) goto LAB_41dc47a6;
    piVar6 = DAT_41e62e88 + 0x113;
    DAT_41e62e88 = (int *)DAT_41e62e88[0x112];
    *piVar6 = 1;
    if (iVar3 == 0) {
LAB_41dc4386:
      piVar6 = DAT_41e62e8c;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x41e62e8c);
        bVar9 = (bool)hasExclusiveAccess(0x41e62e8c);
      } while (!bVar9);
      DAT_41e62e8c = (int *)0x0;
      if ((int)piVar6 < 2) goto LAB_41dc43a6;
      goto LAB_41dc44ec;
    }
    if (*(int *)(iVar3 + 0x44c) != 0) {
      *(int *)(iVar3 + 0x44c) = *(int *)(iVar3 + 0x44c) + -1;
      goto LAB_41dc4386;
    }
  }
  FUN_41dc4188();
  piVar6 = DAT_41e62e88;
LAB_41dc47a6:
  DAT_41e62e88 = piVar6;
                    /* WARNING: Subroutine does not return */
  FUN_41dc3bdc("result->attached_threads == 0","arena.c",0x302,0x41e4595c);
}
