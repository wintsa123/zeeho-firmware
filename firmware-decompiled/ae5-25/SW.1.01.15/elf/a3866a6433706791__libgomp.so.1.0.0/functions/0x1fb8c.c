// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e4a4、FUN_00019d80、FUN_0002e41c、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0001fdd6、LAB_0001fbc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fb8c
// 地址：0x1fb8c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001fb8c(uint *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  bool bVar17;
  int local_2c [3];

  iVar15 = *param_2;
  if (iVar15 != 0) {
    iVar2 = iVar15 + 8;
    if (*(int *)(iVar15 + 4) != 0) {
      local_2c[0] = param_2[0xb];
      iVar2 = FUN_0002e4a4(iVar15 + 4,local_2c);
    }
    piVar13 = *(int **)(iVar2 + 4);
    piVar10 = param_2 + 0xe;
    piVar7 = (int *)param_2[0xf];
    piVar12 = (int *)param_2[0xe];
    *piVar7 = (int)piVar12;
    piVar12[1] = (int)piVar7;
    if (piVar10 == piVar13) {
      if (piVar10 == piVar12) {
        bVar6 = *(byte *)((int)param_2 + 0x73);
        goto LAB_0001fdd6;
      }
      bVar6 = *(byte *)((int)param_2 + 0x73);
      *(int **)(iVar2 + 4) = piVar12;
LAB_0001fbc8:
      piVar7 = *(int **)(iVar2 + 8);
      bVar16 = bVar6;
      if (piVar7 == (int *)0x0) {
        bVar16 = bVar6 | 1;
      }
      if (bVar16 == 0) {
        iVar14 = *piVar7;
        param_2[0xe] = iVar14;
        param_2[0xf] = (int)piVar7;
      }
      else {
        iVar14 = piVar12[1];
        param_2[0xe] = (int)piVar12;
        param_2[0xf] = iVar14;
        *(int **)(iVar2 + 4) = piVar10;
        iVar14 = param_2[0xe];
      }
      *(int **)(iVar14 + 4) = piVar10;
      *(int **)param_2[0xf] = piVar10;
    }
    else {
      bVar6 = *(byte *)((int)param_2 + 0x73);
      piVar12 = piVar13;
      if (piVar13 != (int *)0x0) goto LAB_0001fbc8;
LAB_0001fdd6:
      param_2[0xe] = (int)piVar10;
      param_2[0xf] = (int)piVar10;
      *(int **)(iVar2 + 4) = piVar10;
    }
    if (*(int *)(iVar2 + 8) == 0) {
      bVar6 = bVar6 & 1;
    }
    else {
      bVar6 = 0;
    }
    if (bVar6 != 0) {
      *(int **)(iVar2 + 8) = piVar10;
    }
  }
  iVar2 = param_2[5];
  if (iVar2 == 0) {
LAB_0001fc38:
    iVar8 = param_2[0xb];
    if (param_1[0x141] == 0) goto LAB_0001fc48;
LAB_0001fd18:
    local_2c[0] = iVar8;
    piVar12 = (int *)FUN_0002e4a4(param_1 + 0x141,local_2c);
    if (piVar12 == (int *)0x0) {
LAB_0001fe16:
      piVar12 = (int *)FUN_00019d80(0x14);
      *piVar12 = iVar8;
      piVar12[3] = 0;
      piVar12[4] = 0;
      piVar12[1] = 0;
      piVar12[2] = 0;
      FUN_0002e41c(param_1 + 0x141,piVar12);
    }
    iVar14 = piVar12[1];
    piVar7 = param_2 + 0xc;
    if (iVar14 == 0) {
      param_2[0xc] = (int)piVar7;
      param_2[0xd] = (int)piVar7;
      piVar12[1] = (int)piVar7;
    }
    else {
      iVar8 = *(int *)(iVar14 + 4);
      param_2[0xc] = iVar14;
      param_2[0xd] = iVar8;
      piVar12[1] = (int)piVar7;
      *(int **)(param_2[0xc] + 4) = piVar7;
      *(int **)param_2[0xd] = piVar7;
    }
  }
  else {
    iVar14 = iVar2 + 8;
    if (*(int *)(iVar2 + 4) != 0) {
      local_2c[0] = param_2[0xb];
      iVar14 = FUN_0002e4a4(iVar2 + 4,local_2c);
    }
    piVar13 = *(int **)(iVar14 + 4);
    piVar10 = param_2 + 0x10;
    piVar7 = (int *)param_2[0x11];
    piVar12 = (int *)param_2[0x10];
    *piVar7 = (int)piVar12;
    piVar12[1] = (int)piVar7;
    if (piVar10 == piVar13) {
      if (piVar10 != piVar12) goto LAB_0001fc28;
    }
    else {
      piVar12 = piVar13;
      if (piVar13 != (int *)0x0) {
LAB_0001fc28:
        iVar8 = piVar12[1];
        param_2[0x10] = (int)piVar12;
        param_2[0x11] = iVar8;
        *(int **)(iVar14 + 4) = piVar10;
        *(int **)(param_2[0x10] + 4) = piVar10;
        *(int **)param_2[0x11] = piVar10;
        goto LAB_0001fc38;
      }
    }
    uVar11 = param_1[0x141];
    param_2[0x10] = (int)piVar10;
    param_2[0x11] = (int)piVar10;
    iVar8 = param_2[0xb];
    *(int **)(iVar14 + 4) = piVar10;
    if (uVar11 != 0) goto LAB_0001fd18;
LAB_0001fc48:
    if (0 < iVar8) {
      if (param_1[0x143] != 0) {
        puVar5 = (undefined4 *)FUN_00019d80(0x14);
        uVar11 = param_1[0x144];
        puVar5[3] = 0;
        puVar5[4] = 0;
        *puVar5 = 0;
        puVar5[1] = param_1[0x143];
        puVar5[2] = uVar11;
        FUN_0002e41c(param_1 + 0x141);
        param_1[0x143] = 0;
        if (param_1[0x141] != 0) goto LAB_0001fd18;
      }
      goto LAB_0001fe16;
    }
    uVar11 = param_1[0x143];
    piVar12 = param_2 + 0xc;
    if (uVar11 == 0) {
      param_2[0xc] = (int)piVar12;
      param_2[0xd] = (int)piVar12;
      param_1[0x143] = (uint)piVar12;
    }
    else {
      iVar14 = *(int *)(uVar11 + 4);
      param_2[0xc] = uVar11;
      param_2[0xd] = iVar14;
      param_1[0x143] = (uint)piVar12;
      *(int **)(param_2[0xc] + 4) = piVar12;
      *(int **)param_2[0xd] = piVar12;
    }
  }
  param_2[0x1b] = 2;
  if ((iVar15 != 0) && (pcVar3 = *(char **)(iVar15 + 0x20), pcVar3 != (char *)0x0)) {
    if (*pcVar3 == '\0') {
      if (pcVar3[1] == '\0') goto LAB_0001fc86;
      puVar4 = (uint *)(pcVar3 + 8);
      pcVar3[1] = '\0';
      uVar11 = *(uint *)(pcVar3 + 8);
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(puVar4);
        uVar9 = *puVar4;
        bVar17 = uVar9 != uVar11;
        if (!bVar17) {
          bVar1 = (bool)hasExclusiveAccess(puVar4);
          param_2 = (int *)0x1;
          if (bVar1) {
            param_2 = (int *)0x0;
            *puVar4 = uVar11 + 1 & 0x7fffffff;
          }
        }
        uVar11 = uVar9;
      } while (bVar17 || param_2 != (int *)0x0);
    }
    else {
      puVar4 = (uint *)(pcVar3 + 8);
      *pcVar3 = '\0';
      uVar11 = *(uint *)(pcVar3 + 8);
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(puVar4);
        uVar9 = *puVar4;
        bVar17 = uVar9 != uVar11;
        if (!bVar17) {
          bVar1 = (bool)hasExclusiveAccess(puVar4);
          param_2 = (int *)0x1;
          if (bVar1) {
            param_2 = (int *)0x0;
            *puVar4 = uVar11 + 1 & 0x7fffffff;
          }
        }
        uVar11 = uVar9;
      } while (bVar17 || param_2 != (int *)0x0);
    }
    if ((int)uVar9 < 0) {
      FUN_00025f08(pcVar3 + 8);
    }
  }
LAB_0001fc86:
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x18) != '\0')) {
    puVar4 = (uint *)(iVar2 + 0x1c);
    *(undefined1 *)(iVar2 + 0x18) = 0;
    uVar11 = *(uint *)(iVar2 + 0x1c);
    do {
      DataMemoryBarrier(0x1b);
      ExclusiveAccess(puVar4);
      uVar9 = *puVar4;
      bVar17 = uVar9 != uVar11;
      if (!bVar17) {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
        param_2 = (int *)0x1;
        if (bVar1) {
          param_2 = (int *)0x0;
          *puVar4 = uVar11 + 1 & 0x7fffffff;
        }
      }
      uVar11 = uVar9;
    } while (bVar17 || param_2 != (int *)0x0);
    if ((int)uVar9 < 0) {
      FUN_00025f08();
    }
  }
  param_1[0x146] = param_1[0x146] + 1;
  param_1[0x21] = param_1[0x21] | 1;
  if (param_1[0x147] < *param_1) {
    FUN_000260ec(param_1 + 0x20,1);
    return;
  }
  return;
}
