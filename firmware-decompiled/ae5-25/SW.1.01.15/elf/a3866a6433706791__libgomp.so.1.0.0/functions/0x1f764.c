// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00019d80、FUN_0002e41c、FUN_0002e4a4、DataMemoryBarrier，操作全局量 LAB_0001fa80、LAB_0001fb38，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f764
// 地址：0x1f764
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint FUN_0001f764(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint in_r12;
  uint extraout_r12;
  uint extraout_r12_00;
  uint extraout_r12_01;
  uint extraout_r12_02;
  uint extraout_r12_03;
  uint extraout_r12_04;
  uint extraout_r12_05;
  uint extraout_r12_06;
  bool bVar20;
  int local_34 [4];

  piVar2 = (int *)param_1[6];
  iVar16 = *param_1;
  iVar10 = *piVar2;
  if (iVar10 == 0) {
    free(piVar2);
    param_1[6] = 0;
    return 0;
  }
  uVar17 = 0;
  iVar15 = 0;
  iVar11 = param_2 + 0x504;
  do {
    iVar14 = piVar2[iVar15 + 2];
    iVar12 = *(int *)(iVar14 + 0x28) + -1;
    *(int *)(iVar14 + 0x28) = iVar12;
    if (iVar12 == 0) {
      iVar12 = *(int *)(iVar14 + 0x14);
      if (iVar16 != 0) {
        iVar8 = iVar16 + 4;
        iVar19 = *(int *)(iVar14 + 0x2c);
        uVar18 = (uint)*(byte *)(iVar14 + 0x73);
        if (*(int *)(iVar16 + 4) == 0) {
          if (0 < iVar19) {
            if (*(int *)(iVar16 + 0xc) != 0) {
              puVar5 = (undefined4 *)FUN_00019d80(0x14);
              uVar9 = *(undefined4 *)(iVar16 + 0xc);
              puVar5[2] = *(undefined4 *)(iVar16 + 0x10);
              puVar5[3] = 0;
              puVar5[4] = 0;
              *puVar5 = 0;
              puVar5[1] = uVar9;
              FUN_0002e41c(iVar8,puVar5);
              *(undefined4 *)(iVar16 + 0xc) = 0;
              if (*(int *)(iVar16 + 4) != 0) goto LAB_0001fa80;
            }
            goto LAB_0001fb38;
          }
          iVar8 = *(int *)(iVar16 + 0xc);
          iVar19 = iVar14 + 0x38;
          if (iVar8 == 0) {
            *(int *)(iVar14 + 0x38) = iVar19;
            *(int *)(iVar14 + 0x3c) = iVar19;
            *(int *)(iVar16 + 0xc) = iVar19;
          }
          else {
            piVar2 = *(int **)(iVar16 + 0x10);
            uVar6 = uVar18;
            if (piVar2 == (int *)0x0) {
              uVar6 = uVar18 | 1;
            }
            if (uVar6 == 0) {
              iVar8 = *piVar2;
              *(int *)(iVar14 + 0x38) = iVar8;
              *(int **)(iVar14 + 0x3c) = piVar2;
            }
            else {
              uVar9 = *(undefined4 *)(iVar8 + 4);
              *(int *)(iVar14 + 0x38) = iVar8;
              *(undefined4 *)(iVar14 + 0x3c) = uVar9;
              *(int *)(iVar16 + 0xc) = iVar19;
              iVar8 = *(int *)(iVar14 + 0x38);
            }
            *(int *)(iVar8 + 4) = iVar19;
            **(int **)(iVar14 + 0x3c) = iVar19;
          }
          if (*(int *)(iVar16 + 0x10) == 0) {
            uVar18 = uVar18 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 != 0) {
            *(int *)(iVar16 + 0x10) = iVar19;
          }
        }
        else {
LAB_0001fa80:
          local_34[0] = iVar19;
          piVar2 = (int *)FUN_0002e4a4(iVar8,local_34);
          if (piVar2 == (int *)0x0) {
LAB_0001fb38:
            piVar2 = (int *)FUN_00019d80(0x14);
            piVar2[3] = 0;
            piVar2[4] = 0;
            *piVar2 = iVar19;
            piVar2[1] = 0;
            piVar2[2] = 0;
            FUN_0002e41c(iVar8);
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_06;
            if (iVar8 != 0) goto LAB_0001fa9e;
LAB_0001fb66:
            iVar8 = iVar14 + 0x38;
            *(int *)iVar8 = iVar8;
            *(int *)(iVar14 + 0x3c) = iVar8;
            piVar2[1] = iVar8;
          }
          else {
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_03;
            if (iVar8 == 0) goto LAB_0001fb66;
LAB_0001fa9e:
            iVar19 = iVar14 + 0x38;
            piVar7 = (int *)piVar2[2];
            in_r12 = uVar18;
            if (piVar7 == (int *)0x0) {
              in_r12 = uVar18 | 1;
            }
            if (in_r12 == 0) {
              iVar8 = *piVar7;
              *(int *)(iVar14 + 0x38) = iVar8;
              *(int **)(iVar14 + 0x3c) = piVar7;
            }
            else {
              uVar9 = *(undefined4 *)(iVar8 + 4);
              *(int *)(iVar14 + 0x38) = iVar8;
              *(undefined4 *)(iVar14 + 0x3c) = uVar9;
              piVar2[1] = iVar19;
              iVar8 = *(int *)(iVar14 + 0x38);
            }
            *(int *)(iVar8 + 4) = iVar19;
            **(int **)(iVar14 + 0x3c) = iVar19;
          }
          if (piVar2[2] == 0) {
            uVar18 = uVar18 & 1;
          }
          else {
            uVar18 = 0;
          }
          if (uVar18 != 0) {
            piVar2[2] = iVar14 + 0x38;
          }
        }
        pcVar3 = *(char **)(iVar16 + 0x20);
        if (pcVar3 != (char *)0x0) {
          if (*pcVar3 == '\0') {
            if (pcVar3[1] == '\0') goto LAB_0001f822;
            puVar4 = (uint *)(pcVar3 + 8);
            pcVar3[1] = '\0';
            uVar18 = *(uint *)(pcVar3 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar4);
              uVar6 = *puVar4;
              bVar20 = uVar6 != uVar18;
              if (!bVar20) {
                bVar1 = (bool)hasExclusiveAccess(puVar4);
                in_r12 = 1;
                if (bVar1) {
                  in_r12 = 0;
                  *puVar4 = uVar18 + 1 & 0x7fffffff;
                }
              }
              uVar18 = uVar6;
            } while (bVar20 || in_r12 != 0);
          }
          else {
            puVar4 = (uint *)(pcVar3 + 8);
            *pcVar3 = '\0';
            uVar18 = *(uint *)(pcVar3 + 8);
            do {
              DataMemoryBarrier(0x1b);
              ExclusiveAccess(puVar4);
              uVar6 = *puVar4;
              bVar20 = uVar6 != uVar18;
              if (!bVar20) {
                bVar1 = (bool)hasExclusiveAccess(puVar4);
                in_r12 = 1;
                if (bVar1) {
                  in_r12 = 0;
                  *puVar4 = uVar18 + 1 & 0x7fffffff;
                }
              }
              uVar18 = uVar6;
            } while (bVar20 || in_r12 != 0);
          }
          if ((int)uVar6 < 0) {
            FUN_00025f08(pcVar3 + 8);
            in_r12 = extraout_r12_01;
          }
        }
      }
LAB_0001f822:
      if (iVar12 != 0) {
        iVar19 = iVar12 + 4;
        iVar8 = *(int *)(iVar14 + 0x2c);
        if (*(int *)(iVar12 + 4) == 0) {
          if (0 < iVar8) {
            if (*(int *)(iVar12 + 0xc) != 0) {
              puVar5 = (undefined4 *)FUN_00019d80(0x14);
              uVar9 = *(undefined4 *)(iVar12 + 0xc);
              puVar5[2] = *(undefined4 *)(iVar12 + 0x10);
              *puVar5 = 0;
              puVar5[1] = uVar9;
              puVar5[3] = 0;
              puVar5[4] = 0;
              FUN_0002e41c(iVar19,puVar5);
              *(undefined4 *)(iVar12 + 0xc) = 0;
              if (*(int *)(iVar12 + 4) != 0) goto LAB_0001fa12;
            }
            goto LAB_0001fb04;
          }
          iVar8 = *(int *)(iVar12 + 0xc);
          iVar19 = iVar14 + 0x40;
          if (iVar8 == 0) {
            *(int *)(iVar14 + 0x40) = iVar19;
            *(int *)(iVar14 + 0x44) = iVar19;
            *(int *)(iVar12 + 0xc) = iVar19;
          }
          else {
            uVar9 = *(undefined4 *)(iVar8 + 4);
            *(int *)(iVar14 + 0x40) = iVar8;
            *(undefined4 *)(iVar14 + 0x44) = uVar9;
            *(int *)(iVar12 + 0xc) = iVar19;
            *(int *)(*(int *)(iVar14 + 0x40) + 4) = iVar19;
            **(int **)(iVar14 + 0x44) = iVar19;
          }
        }
        else {
LAB_0001fa12:
          local_34[0] = iVar8;
          piVar2 = (int *)FUN_0002e4a4(iVar19,local_34);
          if (piVar2 == (int *)0x0) {
LAB_0001fb04:
            piVar2 = (int *)FUN_00019d80(0x14);
            piVar2[3] = 0;
            piVar2[4] = 0;
            *piVar2 = iVar8;
            piVar2[1] = 0;
            piVar2[2] = 0;
            FUN_0002e41c(iVar19);
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_05;
          }
          else {
            iVar8 = piVar2[1];
            in_r12 = extraout_r12_02;
          }
          if (iVar8 == 0) {
            iVar8 = iVar14 + 0x40;
            *(int *)iVar8 = iVar8;
            *(int *)(iVar14 + 0x44) = iVar8;
            piVar2[1] = iVar8;
          }
          else {
            iVar19 = iVar14 + 0x40;
            uVar9 = *(undefined4 *)(iVar8 + 4);
            *(int *)(iVar14 + 0x40) = iVar8;
            *(undefined4 *)(iVar14 + 0x44) = uVar9;
            piVar2[1] = iVar19;
            *(int *)(*(int *)(iVar14 + 0x40) + 4) = iVar19;
            **(int **)(iVar14 + 0x44) = iVar19;
          }
        }
        if (*(char *)(iVar12 + 0x18) != '\0') {
          puVar4 = (uint *)(iVar12 + 0x1c);
          *(undefined1 *)(iVar12 + 0x18) = 0;
          uVar18 = *(uint *)(iVar12 + 0x1c);
          do {
            DataMemoryBarrier(0x1b);
            ExclusiveAccess(puVar4);
            uVar6 = *puVar4;
            bVar20 = uVar6 != uVar18;
            if (!bVar20) {
              bVar1 = (bool)hasExclusiveAccess(puVar4);
              iVar12 = 1;
              if (bVar1) {
                iVar12 = 0;
                *puVar4 = uVar18 + 1 & 0x7fffffff;
              }
            }
            uVar18 = uVar6;
          } while (bVar20 || iVar12 != 0);
          if ((int)uVar6 < 0) {
            FUN_00025f08();
            in_r12 = extraout_r12;
          }
        }
      }
      iVar12 = *(int *)(iVar14 + 0x2c);
      if (*(int *)(param_2 + 0x504) == 0) {
        if (0 < iVar12) {
          if (*(int *)(param_2 + 0x50c) != 0) {
            puVar5 = (undefined4 *)FUN_00019d80(0x14);
            uVar13 = *(undefined4 *)(param_2 + 0x510);
            uVar9 = *(undefined4 *)(param_2 + 0x50c);
            puVar5[3] = 0;
            puVar5[4] = 0;
            *puVar5 = 0;
            puVar5[1] = uVar9;
            puVar5[2] = uVar13;
            FUN_0002e41c(iVar11);
            *(undefined4 *)(param_2 + 0x50c) = 0;
            if (*(int *)(param_2 + 0x504) != 0) goto LAB_0001f946;
          }
          goto LAB_0001fad6;
        }
        iVar8 = *(int *)(param_2 + 0x50c);
        iVar12 = iVar14 + 0x30;
        if (iVar8 != 0) goto LAB_0001f87a;
        *(int *)(iVar14 + 0x30) = iVar12;
        *(int *)(iVar14 + 0x34) = iVar12;
        *(int *)(param_2 + 0x50c) = iVar12;
      }
      else {
LAB_0001f946:
        local_34[0] = iVar12;
        piVar2 = (int *)FUN_0002e4a4(iVar11,local_34);
        in_r12 = extraout_r12_00;
        if (piVar2 == (int *)0x0) {
LAB_0001fad6:
          piVar2 = (int *)FUN_00019d80(0x14);
          piVar2[3] = 0;
          piVar2[4] = 0;
          *piVar2 = iVar12;
          piVar2[1] = 0;
          piVar2[2] = 0;
          FUN_0002e41c(iVar11,piVar2);
          in_r12 = extraout_r12_04;
        }
        iVar8 = piVar2[1];
        iVar12 = iVar14 + 0x30;
        if (iVar8 == 0) {
          *(int *)(iVar14 + 0x30) = iVar12;
          *(int *)(iVar14 + 0x34) = iVar12;
          piVar2[1] = iVar12;
        }
        else {
LAB_0001f87a:
          uVar9 = *(undefined4 *)(iVar8 + 4);
          piVar2 = (int *)(iVar14 + 0x30);
          *piVar2 = iVar8;
          *(undefined4 *)(iVar14 + 0x34) = uVar9;
          *(int **)(iVar8 + 4) = piVar2;
          **(int **)(iVar14 + 0x34) = (int)piVar2;
        }
      }
      uVar17 = uVar17 + 1;
      piVar2 = (int *)param_1[6];
      *(int *)(param_2 + 0x514) = *(int *)(param_2 + 0x514) + 1;
      *(int *)(param_2 + 0x518) = *(int *)(param_2 + 0x518) + 1;
    }
    iVar15 = iVar15 + 1;
    if (iVar10 == iVar15) {
      free(piVar2);
      param_1[6] = 0;
      if (1 < uVar17) {
        *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 1;
      }
      return uVar17;
    }
  } while( true );
}
