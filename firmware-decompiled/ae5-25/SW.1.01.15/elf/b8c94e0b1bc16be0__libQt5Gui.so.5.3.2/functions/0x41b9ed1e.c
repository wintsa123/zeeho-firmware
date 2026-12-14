// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、FUN_41b9ff94、malloc、FUN_41ba04a2、__aeabi_idivmod，操作全局量 LAB_41b9f43c、LAB_41b9eff8，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9ed1e
// 地址：0x41b9ed1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_41b9ed1e(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *__ptr;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  void *pvVar13;
  void *pvVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  int *local_1000;
  int local_ffc;
  int *local_ff4;
  int *local_fec;
  int local_fe8;
  int local_fc4;
  int local_fc0;
  int aiStack_fbc [2];
  int *local_fb4;
  undefined1 auStack_fb0 [300];
  void *local_e84;
  int local_e80 [400];
  int *local_840;
  void *local_83c;
  int local_838;
  int local_834;
  int *local_830;
  int aiStack_828 [513];

  local_840 = local_e80;
  piVar1 = operator_new(0x2c);
  FUN_41b9ff94();
  if ((param_2 == 4) || (((param_2 == 5 && (param_1[8] == *param_1)) && (param_1[9] == param_1[1])))
     ) {
    iVar9 = param_1[1];
    iVar2 = *param_1;
    if (((((iVar9 == param_1[3]) && (param_1[2] == param_1[4])) && (param_1[5] == param_1[7])) &&
        (iVar2 == param_1[6])) ||
       (((iVar2 == param_1[2] && (param_1[3] == param_1[5])) &&
        ((param_1[4] == param_1[6] && (iVar9 == param_1[7])))))) {
      iVar15 = param_1[4];
      iVar12 = param_1[5];
      iVar16 = iVar2;
      if (iVar15 <= iVar2) {
        iVar16 = iVar15;
      }
      piVar1[2] = iVar16;
      iVar17 = iVar9;
      if (iVar12 <= iVar9) {
        iVar17 = iVar12;
      }
      piVar1[3] = iVar17;
      if (iVar2 < iVar15) {
        iVar2 = iVar15;
      }
      piVar1[4] = iVar2 + -1;
      if (iVar9 < iVar12) {
        iVar9 = iVar12;
      }
      piVar1[5] = iVar9 + -1;
      if (iVar2 + -1 < iVar16) {
        return piVar1;
      }
      if (iVar9 + -1 < iVar17) {
        return piVar1;
      }
      *piVar1 = 1;
      piVar1[6] = piVar1[2];
      piVar1[7] = piVar1[3];
      piVar1[8] = piVar1[4];
      piVar1[9] = piVar1[5];
      iVar2 = (piVar1[8] - piVar1[2]) + 1;
      piVar1[10] = (piVar1[9] - piVar1[7]) * iVar2 + iVar2;
      return piVar1;
    }
  }
  __ptr = malloc(param_2 * 0x2c);
  if (__ptr != (int *)0x0) {
    FUN_41ba04a2(piVar1);
    piVar3 = operator_new(0x2c);
    piVar5 = local_840;
    if (1 < param_2) {
      piVar3[1] = -0x80000000;
      local_fc4 = -0x80000000;
      local_fc0 = 0x7fffffff;
      local_ff4 = (int *)auStack_fb0;
      piVar3[7] = 0;
      piVar3[8] = 0;
      iVar2 = 0;
      piVar3[9] = 0;
      local_fb4 = (int *)0x0;
      local_e84 = (void *)0x0;
      piVar18 = __ptr;
      local_1000 = param_1 + (param_2 + 0x1fffffff) * 2;
      while (piVar10 = param_1, bVar20 = param_2 != 0, param_2 = param_2 + -1, bVar20) {
        piVar11 = local_1000;
        piVar4 = piVar10;
        if (local_1000[1] > piVar10[1]) {
          piVar11 = piVar10;
          piVar4 = local_1000;
        }
        piVar18[10] = (uint)(local_1000[1] <= piVar10[1]);
        iVar16 = piVar4[1];
        iVar9 = piVar11[1];
        if (iVar16 != iVar9) {
          iVar12 = *piVar4;
          iVar17 = iVar16 - iVar9;
          iVar15 = *piVar11;
          *piVar18 = iVar16 + -1;
          iVar12 = iVar12 - iVar15;
          piVar18[1] = iVar15;
          uVar22 = __aeabi_idivmod(iVar12,iVar17);
          iVar16 = (int)uVar22;
          piVar18[3] = iVar16;
          if (iVar12 < 0) {
            piVar18[4] = iVar16 + -1;
            iVar16 = iVar17 * (iVar16 + -1);
            iVar19 = (iVar16 + iVar17) - iVar12;
            piVar18[5] = (iVar16 - iVar12) * 2;
            piVar18[6] = iVar19 * 2;
            piVar18[2] = (iVar19 - iVar17) * 2;
          }
          else {
            piVar18[4] = iVar16 + 1;
            iVar19 = (int)((ulonglong)uVar22 >> 0x20) << 1;
            piVar18[6] = iVar19;
            piVar18[2] = iVar19;
            piVar18[5] = (iVar12 - (iVar16 + 1) * iVar17) * 2;
          }
          piVar11 = local_fb4;
          piVar4 = aiStack_fbc;
          while (piVar8 = piVar11, piVar8 != (int *)0x0) {
            if (iVar9 <= *piVar8) {
              if (*piVar8 <= iVar9) goto LAB_41b9f43c;
              break;
            }
            piVar4 = piVar8;
            piVar11 = (int *)piVar8[2];
          }
          if (0x18 < iVar2) {
            puVar7 = malloc(0x130);
            *(undefined1 **)((int)local_ff4 + 300) = puVar7;
            iVar2 = 0;
            *(undefined4 *)(puVar7 + 300) = 0;
            local_ff4 = (int *)puVar7;
          }
          piVar8 = (int *)((int)local_ff4 + iVar2 * 0xc);
          iVar2 = iVar2 + 1;
          piVar8[2] = piVar4[2];
          piVar8[1] = 0;
          piVar4[2] = (int)piVar8;
LAB_41b9f43c:
          *piVar8 = iVar9;
          iVar9 = piVar8[1];
          iVar16 = 0;
          while ((iVar12 = iVar9, iVar12 != 0 && (*(int *)(iVar12 + 4) < iVar15))) {
            iVar16 = iVar12;
            iVar9 = *(int *)(iVar12 + 0x1c);
          }
          piVar18[7] = iVar12;
          if (iVar16 == 0) {
            piVar8[1] = (int)piVar18;
          }
          else {
            *(int **)(iVar16 + 0x1c) = piVar18;
          }
          piVar18 = piVar18 + 0xb;
          iVar9 = local_1000[1];
          if (local_fc4 < iVar9) {
            local_fc4 = iVar9;
          }
          if (iVar9 < local_fc0) {
            local_fc0 = iVar9;
          }
        }
        param_1 = piVar10 + 2;
        local_1000 = piVar10;
      }
    }
    if (local_fc4 - local_fc0 < 0x186a1) {
      local_ff4 = local_e80;
      if (param_3 == 0) {
        iVar2 = 0;
        local_1000 = (int *)0x0;
        piVar18 = local_fb4;
        for (; local_fc0 < local_fc4; local_fc0 = local_fc0 + 1) {
          if ((piVar18 != (int *)0x0) && (*piVar18 == local_fc0)) {
            FUN_41b9ce58(piVar3,piVar18[1]);
            piVar18 = (int *)piVar18[2];
          }
          piVar10 = (int *)piVar3[7];
          piVar11 = piVar3;
          while (piVar10 != (int *)0x0) {
            iVar2 = iVar2 + 1;
            *piVar5 = piVar10[1];
            piVar5[1] = local_fc0;
            piVar4 = local_ff4;
            piVar5 = piVar5 + 2;
            if (iVar2 == 200) {
              iVar2 = 0;
              piVar4 = malloc(0x648);
              local_1000 = (int *)((int)local_1000 + 1);
              piVar4[400] = (int)piVar4;
              local_ff4[0x191] = (int)piVar4;
              piVar5 = piVar4;
            }
            piVar8 = (int *)piVar10[7];
            if (*piVar10 == local_fc0) {
              piVar11[7] = (int)piVar8;
              if (piVar8 != (int *)0x0) {
                piVar8[8] = (int)piVar11;
              }
            }
            else {
              iVar9 = piVar10[1];
              iVar16 = piVar10[2];
              if (piVar10[4] < 1) {
                if (-1 < iVar16) goto LAB_41b9eff8;
                piVar10[1] = iVar9 + piVar10[3];
LAB_41b9f00c:
                iVar12 = piVar10[6];
              }
              else {
                if (iVar16 < 1) {
                  piVar10[1] = piVar10[3] + iVar9;
                  goto LAB_41b9f00c;
                }
LAB_41b9eff8:
                iVar12 = piVar10[5];
                piVar10[1] = piVar10[4] + iVar9;
              }
              piVar10[2] = iVar16 + iVar12;
              piVar11 = piVar10;
            }
            piVar10 = piVar8;
            local_ff4 = piVar4;
          }
          FUN_41b9ceb2(piVar3[7]);
        }
      }
      else {
        iVar2 = 0;
        local_1000 = (int *)0x0;
        piVar18 = local_fb4;
        for (; local_fc0 < local_fc4; local_fc0 = local_fc0 + 1) {
          if ((piVar18 != (int *)0x0) && (*piVar18 == local_fc0)) {
            FUN_41b9ce58(piVar3,piVar18[1]);
            FUN_41b9ce82(piVar3);
            piVar18 = (int *)piVar18[2];
          }
          iVar9 = 0;
          piVar4 = (int *)piVar3[7];
          piVar11 = piVar3;
          piVar10 = piVar4;
          while (piVar10 != (int *)0x0) {
            if (piVar10 == piVar4) {
              iVar2 = iVar2 + 1;
              *piVar5 = piVar10[1];
              piVar5[1] = local_fc0;
              piVar5 = piVar5 + 2;
              if (iVar2 == 200) {
                piVar5 = malloc(0x648);
                iVar2 = 0;
                piVar5[400] = (int)piVar5;
                local_ff4[0x191] = (int)piVar5;
                local_1000 = (int *)((int)local_1000 + 1);
                local_ff4 = piVar5;
              }
              piVar4 = (int *)piVar4[9];
            }
            piVar8 = (int *)piVar10[7];
            if (*piVar10 == local_fc0) {
              piVar11[7] = (int)piVar8;
              if (piVar8 != (int *)0x0) {
                piVar8[8] = (int)piVar11;
              }
              piVar10 = piVar11;
              iVar9 = param_3;
            }
            else {
              iVar16 = piVar10[1];
              iVar12 = piVar10[2];
              if (piVar10[4] < 1) {
                if (-1 < iVar12) goto LAB_41b9f0c8;
                piVar10[1] = iVar16 + piVar10[3];
LAB_41b9f0dc:
                iVar15 = piVar10[6];
              }
              else {
                if (iVar12 < 1) {
                  piVar10[1] = piVar10[3] + iVar16;
                  goto LAB_41b9f0dc;
                }
LAB_41b9f0c8:
                iVar15 = piVar10[5];
                piVar10[1] = piVar10[4] + iVar16;
              }
              piVar10[2] = iVar12 + iVar15;
            }
            piVar11 = piVar10;
            piVar10 = piVar8;
          }
          iVar16 = FUN_41b9ceb2(piVar3[7]);
          if (iVar16 != 0 || iVar9 != 0) {
            FUN_41b9ce82(piVar3);
          }
        }
      }
      pvVar14 = local_e84;
      while (pvVar14 != (void *)0x0) {
        pvVar13 = *(void **)((int)pvVar14 + 300);
        free(pvVar14);
        pvVar14 = pvVar13;
      }
      piVar1[2] = 0x7fffffff;
      piVar1[4] = -0x80000000;
      piVar1[10] = -1;
      local_830 = aiStack_828;
      local_ff4 = local_1000;
      local_fec = local_e80;
      local_838 = 0x100;
      iVar9 = 0;
      bVar20 = false;
      iVar16 = 0;
      local_fe8 = 0;
      local_834 = 0;
      while (piVar5 = local_830, iVar12 = local_834, local_ff4 == (int *)0x0) {
        local_ffc = iVar2 >> 1;
        if (iVar2 >> 1 != 0) goto LAB_41b9f162;
LAB_41b9f356:
        local_fec = (int *)local_fec[0x191];
        bVar21 = local_ff4 == (int *)0x0;
        local_ff4 = (int *)((int)local_ff4 + -1);
        if (bVar21) {
          if (bVar20) {
            for (iVar2 = iVar16; iVar2 < *(int *)(piVar1[1] + 4); iVar2 = iVar2 + 1) {
              iVar9 = FUN_41ba0494(piVar1 + 1,iVar2);
              *(int *)(iVar9 + 0xc) = local_fe8;
            }
          }
          iVar2 = *(int *)(piVar1[1] + 4);
          *piVar1 = iVar2;
          if (iVar2 == 0) {
            piVar1[2] = 0;
            piVar1[3] = 0;
            piVar1[4] = 0;
            piVar1[5] = 0;
          }
          else {
            piVar5 = piVar1 + 1;
            iVar2 = FUN_41ba0484(piVar5);
            piVar1[3] = *(int *)(iVar2 + 4);
            iVar2 = FUN_41ba0494(piVar5,iVar16);
            piVar1[5] = *(int *)(iVar2 + 0xc);
            for (iVar2 = 0; iVar2 < *(int *)(piVar1[1] + 4); iVar2 = iVar2 + 1) {
              uVar6 = FUN_41ba0494(piVar5,iVar2);
              FUN_41ba006c(piVar1,uVar6);
            }
          }
          if (local_830 != aiStack_828) {
            free(local_830);
          }
          while (local_1000 != (int *)0x0) {
            pvVar14 = *(void **)((int)local_83c + 0x644);
            free(local_83c);
            local_83c = pvVar14;
            local_1000 = (int *)((int)local_1000 + -1);
          }
          operator_delete(piVar3);
          free(__ptr);
          return piVar1;
        }
      }
      local_ffc = 100;
LAB_41b9f162:
      iVar15 = local_ffc + iVar9;
      if (local_ffc + iVar9 < local_834) {
        iVar15 = local_834;
      }
      if (local_838 < iVar15) {
        iVar17 = local_838;
        if (local_838 < iVar15) {
          iVar17 = iVar15;
        }
        if (iVar17 < 0x101) {
          local_830 = aiStack_828;
          local_838 = 0x100;
        }
        else {
          local_830 = malloc(iVar17 << 3);
          local_838 = iVar17;
        }
        local_834 = 0;
        memcpy(local_830,piVar5,iVar12 << 3);
        if ((piVar5 != aiStack_828) && (piVar5 != local_830)) {
          free(piVar5);
        }
      }
      piVar5 = (int *)local_fec[400];
      local_834 = iVar15;
LAB_41b9f1de:
      piVar18 = piVar5;
      piVar10 = local_830;
      piVar5 = piVar18 + 4;
      iVar12 = local_ffc + -1;
      if (local_ffc != 0) {
        iVar17 = piVar18[2];
        iVar15 = *piVar18;
        local_ffc = iVar12;
        if (iVar17 == iVar15) goto LAB_41b9f2d8;
        if ((iVar9 == 0) || (iVar15 != local_830[(iVar9 + -1) * 2 + 1])) {
          local_830[iVar9 * 2] = iVar15;
          local_830[iVar9 * 2 + 1] = iVar17;
          iVar9 = iVar9 + 1;
        }
        else {
          local_830[(iVar9 + -1) * 2 + 1] = iVar17;
        }
        goto LAB_41b9f218;
      }
      goto LAB_41b9f356;
    }
    operator_delete(piVar3);
    FUN_41b7e038(piVar1 + 1);
    operator_delete(piVar1);
  }
  return (int *)0x0;
LAB_41b9f2d8:
  if (iVar9 == 0) goto LAB_41b9f1de;
LAB_41b9f218:
  if (iVar12 == 0) {
    if ((local_ff4 == (int *)0x0) ||
       (piVar11 = *(int **)(local_fec[0x191] + 0x640),
       *(int **)(local_fec[0x191] + 0x640) == (int *)0x0)) goto LAB_41b9f238;
  }
  else {
    piVar11 = piVar5;
  }
  if (piVar11[1] == piVar18[1]) goto LAB_41b9f1de;
LAB_41b9f238:
  iVar15 = piVar18[1];
  piVar11 = piVar1 + 1;
  iVar12 = FUN_41ba0484(piVar11);
  iVar17 = piVar1[1];
  piVar18 = (int *)(iVar12 + iVar16 * 0x10);
  if (*(int *)(iVar17 + 4) - iVar16 == iVar9) {
    if (bVar20) {
      iVar12 = local_fe8;
    }
    else {
      iVar12 = piVar18[3];
    }
    bVar21 = iVar12 + 1 == iVar15;
    iVar12 = 0;
    piVar4 = piVar18;
    do {
      if (!bVar21) goto LAB_41b9f2a6;
      if (*piVar4 == piVar10[iVar12 * 2]) {
        bVar21 = piVar10[iVar12 * 2 + 1] + -1 == piVar4[2];
      }
      else {
        bVar21 = false;
      }
      iVar12 = iVar12 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar12 < iVar9);
    if (bVar21) {
      iVar9 = 0;
      bVar20 = true;
      local_fe8 = iVar15;
      goto LAB_41b9f1de;
    }
  }
LAB_41b9f2a6:
  if (bVar20) {
    for (iVar12 = 0; iVar12 < *(int *)(iVar17 + 4) - iVar16; iVar12 = iVar12 + 1) {
      piVar18[iVar12 * 4 + 3] = local_fe8;
    }
  }
  iVar16 = *(int *)(iVar17 + 4);
  iVar12 = 0;
  FUN_41ba0428(piVar11,iVar16 + iVar9);
  do {
    iVar12 = iVar12 + 1;
    FUN_41ba05ba(piVar11);
  } while (iVar12 < iVar9);
  if (*piVar10 < piVar1[2]) {
    piVar1[2] = *piVar10;
  }
  if (piVar1[4] < piVar10[iVar9 * 2 + -1] + -1) {
    piVar1[4] = piVar10[iVar9 * 2 + -1] + -1;
  }
  iVar9 = 0;
  bVar20 = false;
  goto LAB_41b9f1de;
}
