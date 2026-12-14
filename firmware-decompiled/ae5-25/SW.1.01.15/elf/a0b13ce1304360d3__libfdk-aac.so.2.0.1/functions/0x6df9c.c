// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30，操作全局量 LAB_0006e07e、LAB_0006e29e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006df9c
// 地址：0x6df9c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0006df9c(int *param_1,uint *param_2,uint param_3,undefined1 *param_4,int *param_5,uint *param_6,
            int param_7)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *local_68;
  int *local_64;
  uint local_54;
  int local_50;
  uint local_4c;
  int local_30 [3];

  if ((((param_2 == (uint *)0x0 || param_1 == (int *)0x0) ||
       (param_5 == (int *)0x0 || (param_4 == (undefined1 *)0x0 || param_6 == (uint *)0x0))) ||
      (*param_5 == 0)) || (param_5[1] == 0)) {
    return 0x80;
  }
  uVar5 = param_3 >> 0x1f;
  if (*param_1 < (int)param_3) {
    uVar5 = 1;
  }
  if (uVar5 != 0) {
    return 0x800002;
  }
  piVar16 = local_30;
  iVar14 = param_1[2];
  iVar3 = param_1[3];
  iVar10 = param_1[4];
  iVar7 = param_1[5];
  iVar8 = param_1[6];
  param_6[1] = 0;
  param_6[3] = 0;
  param_6[4] = 0;
  *param_6 = 0xffffffff;
  param_6[2] = 0xffffffff;
  FUN_000a8b30(piVar16,8);
  uVar5 = *param_2;
  if ((int)uVar5 < 0) {
    local_4c = param_6[4];
    if (1 < (int)local_4c) {
      return 0x800000;
    }
    if ((local_4c == 1) && (0 < (int)(*param_6 - (param_3 - 1)))) {
      return 0x800000;
    }
    param_6[local_4c * 2] = param_3 - 1;
    param_6[local_4c * 2 + 1] = 0;
    local_64 = (int *)*param_5;
    local_4c = local_4c + 1;
    param_6[4] = local_4c;
    if (0 < iVar14) {
      puVar6 = local_64;
      do {
        puVar9 = puVar6 + 1;
        *puVar6 = 0;
        puVar6 = puVar9;
      } while (puVar9 != local_64 + iVar14);
    }
    if (0 < iVar8) {
      piVar2 = param_1 + 7;
      piVar15 = piVar2 + iVar8;
      piVar13 = local_64 + iVar14;
      do {
        piVar2 = piVar2 + 1;
        *piVar13 = *piVar2;
        piVar13 = piVar13 + 1;
      } while (piVar2 != piVar15);
    }
    if (0 < (int)(param_3 - iVar10)) {
      puVar6 = local_64 + iVar10;
      do {
        puVar9 = puVar6 + 1;
        *puVar6 = 0x7fffffff;
        puVar6 = puVar9;
      } while (local_64 + (param_3 - iVar10) + iVar10 != puVar9);
    }
    local_30[0] = 0x7fffffff;
    local_50 = 1;
  }
  else {
    uVar1 = param_6[4];
    if (1 < (int)uVar1) {
      return 0x800000;
    }
    uVar11 = uVar5 - 1;
    if (uVar1 == 1) {
      if ((int)(*param_6 - uVar11) < 1) {
        param_6[3] = 1;
        param_6[2] = uVar11;
        param_6[4] = 2;
        return 0x800000;
      }
      return 0x800000;
    }
    param_6[uVar1 * 2] = uVar11;
    param_6[uVar1 * 2 + 1] = 1;
    param_6[4] = uVar1 + 1;
    if (uVar1 + 1 == 1) {
      if (0 < (int)(*param_6 - uVar5)) {
        return 0x800000;
      }
      param_6[uVar1 * 2 + 2] = uVar5;
      param_6[uVar1 * 2 + 3] = 0;
      param_6[4] = 2;
      uVar5 = 2;
LAB_0006e07e:
      uVar11 = uVar5;
      local_54 = param_3 - 1;
      iVar10 = 0;
      do {
        uVar5 = (uint)((int)local_54 < (int)param_6[iVar10 * 2]);
        uVar1 = uVar5 | param_6[iVar10 * 2] >> 0x1f;
        if (uVar1 == 0) {
          iVar10 = iVar10 + 1;
          uVar11 = param_6[4];
        }
        else if (iVar10 < 2) {
          if (iVar10 != 1) {
            uVar5 = param_6[2];
            uVar1 = param_6[3];
          }
          else {
            param_6[2] = 0xffffffff;
            param_6[3] = 0;
          }
          uVar11 = uVar11 - 1;
          param_6[4] = uVar11;
          if (iVar10 != 1) {
            *param_6 = uVar5;
            param_6[1] = uVar1;
          }
        }
        else {
          uVar11 = param_6[4];
        }
      } while (iVar10 < (int)uVar11);
      if (1 < (int)uVar11) {
        return 0x800000;
      }
      if ((uVar11 == 1) && (0 < (int)(*param_6 - local_54))) {
        return 0x800000;
      }
    }
    else {
      uVar11 = uVar1 + 2;
      param_6[uVar1 * 2 + 2] = uVar5;
      param_6[uVar1 * 2 + 3] = 0;
      param_6[4] = uVar11;
      uVar5 = 1;
      if (uVar11 == 1) goto LAB_0006e07e;
    }
    local_54 = param_3 - 1;
    iVar10 = 0;
    local_50 = 0;
    param_6[uVar11 * 2] = local_54;
    param_6[uVar11 * 2 + 1] = 1;
    local_4c = uVar11 + 1;
    param_6[4] = local_4c;
    local_64 = piVar16;
    while (iVar10 < (int)uVar11) {
      iVar10 = 1;
      if (param_6[1] != 1) {
        uVar5 = param_6[2];
        uVar1 = *param_6;
        puVar6 = (undefined4 *)param_5[local_50];
        if (0 < (int)uVar1) {
          puVar9 = puVar6;
          do {
            puVar4 = puVar9 + 1;
            *puVar9 = 0;
            puVar9 = puVar4;
          } while (puVar6 + uVar1 != puVar4);
        }
        if (-1 < (int)(uVar5 - uVar1)) {
          puVar9 = puVar6 + uVar1;
          do {
            puVar4 = puVar9 + 1;
            *puVar9 = 0x7fffffff;
            puVar9 = puVar4;
          } while (puVar6 + (uVar5 - uVar1) + uVar1 + 1 != puVar4);
        }
        if (1 < (int)(param_3 - uVar5)) {
          puVar9 = puVar6 + uVar5;
          do {
            puVar9 = puVar9 + 1;
            *puVar9 = 0;
          } while (puVar6 + (param_3 - uVar5) + uVar5 + -1 != puVar9);
        }
        local_50 = local_50 + 1;
        iVar10 = 1;
        *local_64 = puVar6[param_3 + 0x3fffffff];
        local_64 = local_64 + 1;
      }
    }
    if (1 < uVar11) {
      return 0x800000;
    }
    if (0 < (int)local_4c) {
      param_6[4] = uVar11;
      local_4c = uVar11;
      if (uVar11 == 1) {
        param_6[2] = 0xffffffff;
        param_6[3] = 0;
      }
      else {
        *param_6 = param_6[2];
        param_6[1] = param_6[3];
      }
    }
    if (local_50 == 0) goto LAB_0006e29e;
    local_64 = (int *)*param_5;
  }
  local_68 = param_1 + 7;
  iVar10 = 0;
  while( true ) {
    if (local_30[0] < 1) {
      if (param_3 != 0) {
        iVar14 = 0;
        puVar6 = local_64 + param_3;
        do {
          iVar14 = iVar14 + 1;
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        } while (iVar14 < (int)param_3);
      }
    }
    else {
      uVar5 = param_2[1];
      if ((int)uVar5 < 0) {
        if (-1 < (int)(iVar7 - param_3)) {
          puVar6 = local_64 + param_3;
          do {
            puVar9 = puVar6 + 1;
            *puVar6 = 0x7fffffff;
            puVar6 = puVar9;
          } while (puVar9 != local_64 + iVar7 + 1);
        }
        if (0 < iVar8) {
          piVar2 = param_1 + iVar8 + 7;
          piVar13 = local_64 + iVar7;
          do {
            piVar15 = piVar2 + -1;
            *piVar13 = *piVar2;
            piVar2 = piVar15;
            piVar13 = piVar13 + 1;
          } while (local_68 != piVar15);
        }
        if (0 < (int)((param_3 * 2 - iVar3) + -1)) {
          puVar6 = local_64 + iVar3;
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
          } while (local_64 + param_3 * 2 + -1 != puVar6);
        }
      }
      else {
        if (0 < (int)(uVar5 - param_3)) {
          puVar6 = local_64 + param_3;
          do {
            puVar9 = puVar6 + 1;
            *puVar6 = 0x7fffffff;
            puVar6 = puVar9;
          } while (local_64 + (uVar5 - param_3) + param_3 != puVar9);
        }
        iVar14 = param_3 * 2 - uVar5;
        if (0 < iVar14) {
          puVar6 = local_64 + uVar5;
          do {
            puVar9 = puVar6 + 1;
            *puVar6 = 0;
            puVar6 = puVar9;
          } while (local_64 + iVar14 + uVar5 != puVar9);
        }
      }
      iVar14 = *piVar16;
      if ((iVar14 != 0x7fffffff) && (param_3 != 0)) {
        iVar12 = 0;
        piVar2 = local_64 + param_3;
        while( true ) {
          iVar12 = iVar12 + 1;
          *piVar2 = (int)((ulonglong)((longlong)*piVar2 * (longlong)iVar14) >> 0x20) << 1;
          if ((int)param_3 <= iVar12) break;
          iVar14 = *piVar16;
          piVar2 = piVar2 + 1;
        }
      }
    }
    if (local_50 <= iVar10 + 1) break;
    piVar16 = piVar16 + 1;
    local_30[0] = *piVar16;
    iVar10 = 1;
    local_64 = (int *)param_5[1];
  }
LAB_0006e29e:
  local_54 = param_3 - 1;
  if (param_1[1] == 1) {
    iVar3 = *param_5;
    if (param_3 != 0) {
      puVar4 = (undefined4 *)(iVar3 + param_3 * 4);
      puVar6 = (undefined4 *)(iVar3 + param_3 * 8 + -4);
      iVar7 = 0;
      puVar9 = puVar4;
      do {
        iVar7 = iVar7 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = *puVar9;
        puVar9 = puVar9 + 1;
      } while (iVar7 < (int)param_3);
      puVar9 = (undefined4 *)(iVar3 + -4);
      iVar3 = 0;
      puVar6 = puVar9;
      do {
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + 1;
        *puVar4 = *puVar6;
        puVar4 = puVar4 + 1;
      } while (iVar3 < (int)param_3);
      if (param_7 == 0) {
        do {
          puVar9 = puVar9 + 1;
          *puVar9 = 0x7fffffff;
          param_7 = param_7 + 1;
        } while (param_7 < (int)param_3);
      }
      else {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          puVar9 = puVar9 + 1;
          *puVar9 = 0;
        } while (iVar3 < (int)param_3);
      }
    }
  }
  *param_4 = 1;
  param_4[1] = (undefined1)local_4c;
  if ((local_4c & 0xff) != 0) {
    param_4[2] = (char)*param_6;
    if ((local_4c & 0xfe) != 0) {
      param_4[3] = (char)param_6[2];
    }
    if (((local_4c & 0xff) == 1) && ((byte)param_4[2] == local_54)) {
      *param_4 = 0;
    }
  }
  return 0;
}
