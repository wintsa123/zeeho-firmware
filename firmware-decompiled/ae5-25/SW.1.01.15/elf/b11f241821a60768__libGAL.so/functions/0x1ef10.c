// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_AcquireMutex、gcoOS_AllocateMemory、CARRY4、VectorShiftRight、VectorAdd，操作全局量 DAT_00055524、LAB_0001ef66，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ef10
// 地址：0x1ef10
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001ef10(int param_1,int param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  int *local_2c [2];

  local_2c[0] = (int *)0x0;
  DAT_00055524 = DAT_00055524 + 1;
  iVar2 = gcoOS_AcquireMutex(0,*(undefined4 *)(param_1 + 4),0xffffffff);
  if (-1 < iVar2) {
    uVar5 = *(uint *)(param_1 + 8);
    uVar11 = param_2 + 0xfU & 0xfffffff8;
    if (uVar11 + 0x18 < uVar5) {
      piVar3 = *(int **)(param_1 + 0xc);
      if (piVar3 != (int *)0x0) {
        iVar2 = 1;
LAB_0001ef66:
        if (piVar3 == (int *)0x0) {
          if (iVar2 != 1) goto LAB_0001efa0;
          DAT_00055524 = DAT_00055524 + 1;
          goto LAB_0001f1cc;
        }
        piVar10 = piVar3;
        do {
          if ((uVar11 <= piVar10[2] - 8U) && ((uint *)piVar10[3] != (uint *)0x0)) {
            puVar6 = (uint *)0x0;
            puVar12 = (uint *)piVar10[3];
            do {
              if (uVar11 <= *puVar12) goto LAB_0001f026;
              puVar1 = puVar12 + 1;
              puVar6 = puVar12;
              puVar12 = (uint *)*puVar1;
            } while ((uint *)*puVar1 != (uint *)0x0);
          }
          piVar10 = (int *)*piVar10;
        } while (piVar10 != (int *)0x0);
        if (iVar2 == 1) {
          DAT_00055524 = DAT_00055524 + 1;
          piVar10 = (int *)0x0;
LAB_0001f102:
          piVar3[3] = 0;
          piVar4 = (int *)0x0;
          piVar9 = piVar3 + 4;
LAB_0001f10c:
          do {
            iVar7 = *piVar9;
            if (piVar9[1] != -1) {
              if (iVar7 == 0) goto LAB_0001f138;
              if (piVar4 == (int *)0x0) {
                piVar3[3] = (int)piVar9;
                piVar4 = piVar9;
                piVar9 = (int *)((int)piVar9 + iVar7);
                goto LAB_0001f10c;
              }
              if (piVar9 == (int *)((int)piVar4 + *piVar4)) {
                *piVar4 = *piVar4 + iVar7;
              }
              else {
                piVar4[1] = (int)piVar9;
                piVar4 = piVar9;
              }
            }
            piVar9 = (int *)((int)piVar9 + iVar7);
          } while( true );
        }
LAB_0001efa0:
        if (iVar2 != 2) goto LAB_0001f1d6;
        uVar5 = *(uint *)(param_1 + 8);
      }
    }
    else {
      uVar5 = uVar11 << 1;
      *(uint *)(param_1 + 8) = uVar5;
    }
    iVar2 = gcoOS_AllocateMemory(0,uVar5,local_2c);
    if (-1 < iVar2) {
      iVar2 = *(int *)(param_1 + 0xc);
      *local_2c[0] = iVar2;
      local_2c[0][1] = 0;
      DAT_00055524 = DAT_00055524 + 1;
      local_2c[0][2] = *(int *)(param_1 + 8) + -0x10;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = local_2c[0];
      }
      iVar2 = *(int *)(param_1 + 8);
      *(int **)(param_1 + 0xc) = local_2c[0];
      puVar12 = (uint *)(local_2c[0] + 4);
      *(undefined4 *)((int)local_2c[0] + iVar2 + -8) = 0;
      *(undefined4 *)((int)local_2c[0] + iVar2 + -4) = 0;
      local_2c[0][5] = 0;
      local_2c[0][3] = (int)puVar12;
      local_2c[0][4] = local_2c[0][2] + -8;
      uVar5 = *(int *)(param_1 + 0x30) + 1;
      uVar8 = *(uint *)(param_1 + 0x38) + *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 0x30) = uVar5;
      uVar13 = *(int *)(param_1 + 0x3c) +
               (uint)CARRY4(*(uint *)(param_1 + 0x38),*(uint *)(param_1 + 8));
      if (*(uint *)(param_1 + 0x34) < uVar5) {
        *(uint *)(param_1 + 0x34) = uVar5;
      }
      *(uint *)(param_1 + 0x38) = uVar8;
      *(uint *)(param_1 + 0x3c) = uVar13;
      bVar14 = uVar13 <= *(uint *)(param_1 + 0x44);
      puVar6 = (uint *)0x0;
      if (*(uint *)(param_1 + 0x44) == uVar13) {
        bVar14 = uVar8 <= *(uint *)(param_1 + 0x40);
      }
      piVar10 = local_2c[0];
      if (!bVar14) {
        *(uint *)(param_1 + 0x40) = uVar8;
        *(uint *)(param_1 + 0x44) = uVar13;
      }
LAB_0001f026:
      if ((int *)piVar10[1] != (int *)0x0) {
        iVar2 = *piVar10;
        *(int *)piVar10[1] = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = piVar10[1];
        }
        *piVar10 = *(int *)(param_1 + 0xc);
        piVar10[1] = 0;
        *(int **)(param_1 + 0xc) = piVar10;
        *(int **)(*piVar10 + 4) = piVar10;
      }
      if (uVar11 + 0x10 < *puVar12) {
        uVar5 = *puVar12 - uVar11;
        *puVar12 = uVar5;
        puVar12 = (uint *)((int)puVar12 + uVar5);
      }
      else {
        if (puVar6 == (uint *)0x0) {
          piVar10[3] = puVar12[1];
        }
        else {
          puVar6[1] = puVar12[1];
        }
        uVar11 = *puVar12;
      }
      *puVar12 = uVar11;
      puVar12[1] = 0xffffffff;
      uVar5 = *(uint *)(param_1 + 0x24);
      uVar8 = *(uint *)(param_1 + 0x18) + uVar11;
      uVar15 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
      uVar11 = *(int *)(param_1 + 0x1c) + (uint)CARRY4(*(uint *)(param_1 + 0x18),uVar11);
      bVar14 = uVar11 <= uVar5;
      *(uint *)(param_1 + 0x18) = uVar8;
      *(uint *)(param_1 + 0x1c) = uVar11;
      if (uVar5 == uVar11) {
        bVar14 = uVar8 <= *(uint *)(param_1 + 0x20);
      }
      uVar13 = *(uint *)(param_1 + 0x20);
      if (!bVar14) {
        uVar13 = uVar8;
        uVar5 = uVar11;
      }
      uVar15 = VectorAdd(*(undefined8 *)(param_1 + 0x28),uVar15,8);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(uint *)(param_1 + 0x20) = uVar13;
      *(uint *)(param_1 + 0x24) = uVar5;
      *(undefined8 *)(param_1 + 0x28) = uVar15;
      gcoOS_ReleaseMutex(0,*(undefined4 *)(param_1 + 4));
      *param_3 = puVar12 + 2;
      DAT_00055524 = DAT_00055524 + 1;
      return 0;
    }
    gcoOS_ReleaseMutex(0,*(undefined4 *)(param_1 + 4));
  }
  if (local_2c[0] != (int *)0x0) {
    gcoOS_FreeMemory(0);
    local_2c[0] = (int *)0x0;
  }
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055524 = DAT_00055524 + 1;
  return iVar2;
LAB_0001f138:
  if (piVar4 != (int *)0x0) {
    piVar4[1] = 0;
  }
  piVar4 = (int *)*piVar3;
  if (((int *)piVar3[3] != (int *)0x0) && (*(int *)piVar3[3] == piVar3[2] + -8)) {
    if ((undefined4 *)piVar3[1] == (undefined4 *)0x0) {
      *(int **)(param_1 + 0xc) = piVar4;
    }
    else {
      *(undefined4 *)piVar3[1] = piVar4;
    }
    if (*piVar3 != 0) {
      *(int *)(*piVar3 + 4) = piVar3[1];
    }
    uVar5 = *(uint *)(param_1 + 0x38);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
    iVar7 = piVar3[2];
    *(uint *)(param_1 + 0x38) = uVar5 - (iVar7 + 0x10U);
    *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - (uint)(uVar5 < iVar7 + 0x10U);
    *piVar3 = (int)piVar10;
    piVar10 = piVar3;
  }
  if (piVar4 == (int *)0x0) goto LAB_0001f194;
  piVar3 = piVar4;
  goto LAB_0001f102;
LAB_0001f194:
  if (piVar10 != (int *)0x0) {
    gcoOS_ReleaseMutex(0,*(undefined4 *)(param_1 + 4));
    do {
      piVar3 = (int *)*piVar10;
      DAT_00055524 = DAT_00055524 + 1;
      gcoOS_FreeMemory(0,piVar10);
      piVar10 = piVar3;
    } while (piVar3 != (int *)0x0);
    iVar7 = gcoOS_AcquireMutex(0,*(undefined4 *)(param_1 + 4),0xffffffff);
    if (iVar7 < 0) {
      gcoOS_DebugStatus2Name();
      piVar3 = *(int **)(param_1 + 0xc);
      DAT_00055524 = DAT_00055524 + 1;
      goto LAB_0001f1d6;
    }
  }
  piVar3 = *(int **)(param_1 + 0xc);
LAB_0001f1cc:
  DAT_00055524 = DAT_00055524 + 1;
LAB_0001f1d6:
  iVar2 = iVar2 + 1;
  goto LAB_0001ef66;
}
