// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41f3e708、LAB_41f3e716，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41f3e6b8
// 地址：0x41f3e6b8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41f3e6b8(int *param_1,int *param_2,int *param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  longlong *plVar5;
  int iVar6;
  longlong *plVar7;
  uint uVar8;
  longlong *plVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  longlong local_50;
  uint local_44;
  longlong *local_40;
  uint *local_3c;
  longlong *local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  if (param_2[1] * param_1[1] == 0) {
    param_3[1] = 0;
    return;
  }
  iVar16 = param_4;
  if (0 < param_4) {
    piVar3 = param_1 + param_4 + 2;
    piVar4 = param_2 + param_4 + 2;
    do {
      piVar3 = piVar3 + -1;
      if (*piVar3 != 0) {
        piVar4 = param_2;
LAB_41f3e708:
        piVar4 = piVar4 + iVar16 + 2;
        iVar6 = iVar16;
        goto LAB_41f3e716;
      }
      piVar4 = piVar4 + -1;
      if (*piVar4 != 0) {
        piVar4 = param_1;
        goto LAB_41f3e708;
      }
      iVar6 = iVar16 + -1;
      iVar16 = iVar6;
    } while (iVar6 != 0);
    iVar11 = 0;
    if (param_1[1] == 0) goto LAB_41f3e9d0;
    goto LAB_41f3e71e;
  }
  iVar11 = param_4;
  if (param_1[param_4 + 1] == 0) {
LAB_41f3e9d0:
    iVar6 = iVar11;
    iVar16 = iVar6;
    goto LAB_41f3e71e;
  }
  iVar6 = param_4;
LAB_41f3ea32:
  local_44 = param_4 << 1;
  goto LAB_41f3e72e;
  while( true ) {
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
LAB_41f3e716:
    piVar4 = piVar4 + -1;
    if (*piVar4 != 0) break;
  }
LAB_41f3e71e:
  if (param_4 < 3) goto LAB_41f3ea32;
  local_44 = param_4 + 3;
LAB_41f3e72e:
  uVar8 = iVar16 + iVar6 + 1;
  if ((int)uVar8 < (int)local_44) {
    piVar4 = param_3 + local_44 + 2;
    do {
      local_44 = local_44 - 1;
      piVar4 = piVar4 + -1;
      *piVar4 = 0;
    } while (local_44 != uVar8);
  }
  uVar8 = local_44;
  plVar9 = &local_50 + -local_44;
  lVar2 = 0;
  lVar1 = 0;
  local_34 = param_4;
  local_30 = param_2;
  local_2c = param_1;
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  else {
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    plVar5 = plVar9;
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      lVar1 = (longlong)*param_2 * (longlong)*param_1 + lVar1;
      plVar5 = plVar5 + 1;
      *plVar5 = lVar1;
    } while (plVar5 != plVar9 + iVar6);
    iVar6 = iVar6 + 1;
    lVar2 = lVar1;
  }
  if (iVar6 < (int)local_44) {
    plVar5 = plVar9 + iVar6;
    do {
      plVar7 = plVar5 + 1;
      *plVar5 = lVar2;
      plVar5 = plVar7;
    } while (plVar7 != plVar9 + uVar8);
    if (local_34 < (int)local_44) goto LAB_41f3e7c0;
    uVar8 = 0;
    iVar16 = 0;
  }
  else {
    if (local_34 < (int)local_44) {
LAB_41f3e7c0:
      iVar6 = local_44 - local_34;
      local_3c = (uint *)(param_3 + local_44 + 2);
      local_38 = plVar9 + local_44;
      iVar16 = 0;
      uVar8 = 0;
      uVar14 = local_44;
      do {
        lVar1 = CONCAT44(iVar16,uVar8);
        if ((uVar14 & 1) == 0) {
          lVar1 = (longlong)local_30[(int)uVar14 / 2 + 1] *
                  (longlong)(local_2c[(int)uVar14 / 2 + 1] << 1) + CONCAT44(iVar16,uVar8);
        }
        if (iVar6 < local_34) {
          piVar13 = local_2c + iVar6;
          piVar12 = local_30 + iVar6;
          iVar16 = local_34;
          piVar4 = local_2c + local_34 + 2;
          piVar3 = local_30 + local_34 + 2;
          do {
            piVar4 = piVar4 + -1;
            iVar16 = iVar16 + -1;
            piVar13 = piVar13 + 1;
            piVar12 = piVar12 + 1;
            piVar3 = piVar3 + -1;
            lVar1 = (longlong)(*piVar12 + *piVar3) * (longlong)(*piVar13 + *piVar4) + lVar1;
          } while ((int)(uVar14 - iVar16) < iVar16);
        }
        uVar14 = uVar14 - 1;
        iVar6 = iVar6 + -1;
        local_38 = local_38 + -1;
        uVar8 = (uint)(lVar1 - *local_38);
        iVar16 = (int)((ulonglong)(lVar1 - *local_38) >> 0x20);
        local_3c = local_3c + -1;
        *local_3c = uVar8 & 0xffffff;
        uVar8 = uVar8 >> 0x18 | iVar16 * 0x100;
        iVar16 = iVar16 >> 0x18;
      } while (local_34 < (int)uVar14);
      iVar6 = (local_34 - local_44) + 1;
      if ((int)local_44 <= local_34) {
        iVar6 = 0;
      }
      local_44 = iVar6 + (local_44 - 1);
    }
    else {
      uVar8 = 0;
      iVar16 = 0;
    }
    if ((int)local_44 < 2) goto LAB_41f3e996;
  }
  local_40 = plVar9 + local_44;
  local_38 = (longlong *)((local_44 + 1) * 4);
  local_3c = (uint *)(param_3 + local_44 + 2);
  uVar14 = local_44;
  uVar15 = local_44;
  while( true ) {
    local_38 = (longlong *)((int)local_38 + -4);
    lVar1 = CONCAT44(iVar16,uVar8);
    if ((uVar15 & 1) == 0) {
      lVar1 = (longlong)local_30[((int)uVar15 >> 1) + 1] *
              (longlong)(local_2c[((int)uVar15 >> 1) + 1] << 1) + CONCAT44(iVar16,uVar8);
    }
    uVar15 = uVar15 - 1;
    if (uVar15 == 1) break;
    piVar4 = local_2c + 1;
    piVar3 = local_30 + 1;
    uVar8 = uVar15;
    piVar13 = (int *)((int)local_30 + (int)local_38);
    piVar12 = (int *)((int)local_2c + (int)local_38);
    do {
      piVar4 = piVar4 + 1;
      uVar8 = uVar8 - 1;
      piVar3 = piVar3 + 1;
      lVar1 = (longlong)(*piVar13 + *piVar3) * (longlong)(*piVar12 + *piVar4) + lVar1;
      piVar13 = piVar13 + -1;
      piVar12 = piVar12 + -1;
    } while ((int)(uVar14 - uVar8) < (int)uVar8);
    uVar14 = uVar14 - 1;
    local_40 = local_40 + -1;
    uVar10 = (uint)(lVar1 - *local_40);
    iVar16 = (int)((ulonglong)(lVar1 - *local_40) >> 0x20);
    uVar8 = uVar10 >> 0x18 | iVar16 * 0x100;
    local_3c = local_3c + -1;
    *local_3c = uVar10 & 0xffffff;
    iVar16 = iVar16 >> 0x18;
  }
  iVar6 = 2 - local_44;
  iVar16 = iVar6;
  if ((int)local_44 < 2) {
    iVar16 = 0;
  }
  iVar16 = iVar16 + local_44;
  if ((int)local_44 < 2) {
    iVar6 = 0;
  }
  local_44 = (local_44 - 1) + iVar6;
  lVar2 = plVar9[iVar16 + -1];
  uVar8 = (uint)(lVar1 - lVar2);
  param_3[iVar16 + 1] = uVar8 & 0xffffff;
  uVar8 = uVar8 >> 0x18 | (int)((ulonglong)(lVar1 - lVar2) >> 0x20) * 0x100;
LAB_41f3e996:
  iVar16 = *local_2c;
  param_3[local_44 + 1] = uVar8;
  iVar16 = iVar16 + *local_30;
  if (param_3[2] == 0) {
    if (0 < local_34) {
      iVar6 = 1;
      piVar4 = param_3 + 2;
      do {
        iVar6 = iVar6 + 1;
        *piVar4 = piVar4[1];
        piVar4 = piVar4 + 1;
      } while (iVar6 != local_34 + 1);
    }
    iVar16 = iVar16 + -1;
  }
  iVar6 = local_2c[1];
  iVar11 = local_30[1];
  *param_3 = iVar16;
  param_3[1] = iVar11 * iVar6;
  return;
}
