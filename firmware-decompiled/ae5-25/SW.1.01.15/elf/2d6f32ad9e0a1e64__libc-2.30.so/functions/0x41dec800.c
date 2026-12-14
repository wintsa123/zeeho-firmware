// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41debe50、FUN_41dec7b0，操作全局量 LAB_41dec818、LAB_41dec99c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dec800
// 地址：0x41dec800
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dec800(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;

LAB_41dec818:
  do {
    iVar6 = *param_1;
    iVar9 = iVar6 + param_2 * 8;
    cVar1 = *(char *)(iVar9 + 4);
    uVar8 = param_3;
    while (cVar1 != '\x04') {
      iVar4 = param_1[5];
      iVar12 = iVar4 + param_2 * 0xc;
      if (*(int *)(iVar12 + 4) == 0) {
        *(undefined4 *)(param_1[3] + uVar8 * 4) = *(undefined4 *)(param_1[3] + param_2 * 4);
        return 0;
      }
      if (*(int *)(iVar12 + 4) != 1) {
        iVar10 = param_1[2];
        iVar7 = uVar8 * 0xc;
        iVar9 = iVar10 + -1;
        iVar5 = iVar6 + iVar9 * 8;
        if (iVar9 < 1) {
          uVar8 = 0;
        }
        bVar2 = *(byte *)(iVar5 + 6);
        if (0 < iVar9) {
          uVar8 = 1;
        }
        iVar12 = **(int **)(iVar12 + 8);
        *(undefined4 *)(iVar4 + iVar7 + 4) = 0;
        if ((uVar8 & bVar2 >> 2) == 0) goto LAB_41dec99c;
        iVar6 = (iVar6 + iVar10 * 8) - iVar5;
        piVar11 = (int *)(param_1[4] + iVar10 * 4);
        goto LAB_41dec8a6;
      }
      bVar13 = param_2 != uVar8;
      iVar6 = uVar8 * 0xc;
      bVar3 = param_2 == param_4;
      iVar4 = iVar4 + iVar6;
      param_2 = **(uint **)(iVar12 + 8);
      *(undefined4 *)(iVar4 + 4) = 0;
      if (bVar13 && bVar3) {
        iVar6 = FUN_41debe50(iVar4,param_2);
        if (iVar6 == 0) {
          return 0xc;
        }
        return 0;
      }
      param_5 = param_5 | (*(uint *)(iVar9 + 4) & 0x3ffff) >> 8;
      uVar8 = FUN_41dec7b0(param_1,param_2,param_5);
      if (uVar8 == 0xffffffff) {
        return 0xc;
      }
      iVar6 = FUN_41debe50(param_1[5] + iVar6,uVar8);
      if (iVar6 == 0) {
        return 0xc;
      }
      iVar6 = *param_1;
      iVar9 = iVar6 + param_2 * 8;
      cVar1 = *(char *)(iVar9 + 4);
    }
    iVar6 = param_2 * 4;
    param_2 = *(uint *)(param_1[3] + param_2 * 4);
    *(undefined4 *)(param_1[5] + uVar8 * 0xc + 4) = 0;
    param_3 = FUN_41dec7b0(param_1,param_2,param_5);
    if (param_3 == 0xffffffff) {
      return 0xc;
    }
    iVar9 = param_1[5];
    *(undefined4 *)(param_1[3] + uVar8 * 4) = *(undefined4 *)(param_1[3] + iVar6);
    iVar6 = FUN_41debe50(iVar9 + uVar8 * 0xc,param_3);
    if (iVar6 == 0) {
      return 0xc;
    }
  } while( true );
  while( true ) {
    iVar5 = iVar5 + iVar6 + -0x10;
    iVar9 = iVar9 + -1;
    if ((0 < iVar9 & *(byte *)(iVar5 + 6) >> 2) == 0) break;
LAB_41dec8a6:
    piVar11 = piVar11 + -1;
    if ((iVar12 == *piVar11) && (param_5 == (*(uint *)(iVar5 + 4) & 0x3ffff) >> 8)) {
      iVar6 = FUN_41debe50(iVar4 + iVar7);
      if (iVar6 == 0) {
        return 0xc;
      }
      goto LAB_41dec8c0;
    }
  }
LAB_41dec99c:
  iVar6 = FUN_41dec7b0(param_1,iVar12,param_5);
  if (iVar6 == -1) {
    return 0xc;
  }
  iVar9 = FUN_41debe50(param_1[5] + iVar7,iVar6);
  if (iVar9 == 0) {
    return 0xc;
  }
  iVar6 = FUN_41dec800(param_1,iVar12,iVar6,param_4,param_5);
  if (iVar6 != 0) {
    return iVar6;
  }
LAB_41dec8c0:
  param_2 = *(uint *)(*(int *)(param_2 * 0xc + param_1[5] + 8) + 4);
  param_3 = FUN_41dec7b0(param_1,param_2,param_5);
  if (param_3 == 0xffffffff) {
    return 0xc;
  }
  iVar6 = FUN_41debe50(param_1[5] + iVar7,param_3);
  if (iVar6 == 0) {
    return 0xc;
  }
  goto LAB_41dec818;
}
