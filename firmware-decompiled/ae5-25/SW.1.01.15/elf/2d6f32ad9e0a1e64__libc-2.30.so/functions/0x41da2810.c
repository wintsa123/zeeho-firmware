// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da2764、FUN_41da1580、FUN_41da15b8、FUN_41da2dd0、FUN_41da1510，操作全局量 LAB_41da28a6、LAB_41da29ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da2810
// 地址：0x41da2810
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41da2810(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;

  if ((param_4 & 1) != 0) {
    iVar10 = param_4 - 1;
    if (iVar10 < 0x20) {
      FUN_41da2764();
    }
    else {
      FUN_41da2810();
    }
    iVar12 = param_1 + iVar10 * 4;
    uVar2 = FUN_41da1580(iVar12,param_2,iVar10,*(undefined4 *)(param_3 + iVar10 * 4));
    *(undefined4 *)(param_1 + iVar10 * 8) = uVar2;
    uVar2 = FUN_41da1580(iVar12,param_3,param_4,*(undefined4 *)(param_2 + iVar10 * 4));
    *(undefined4 *)(param_1 + (param_4 + iVar10) * 4) = uVar2;
    return;
  }
  iVar11 = (int)param_4 >> 1;
  iVar10 = param_4 * 4;
  iVar12 = iVar11 * 4;
  piVar3 = (int *)(param_1 + iVar10);
  iVar13 = param_2 + iVar12;
  iVar14 = param_3 + iVar12;
  if ((int)param_4 < 0x40) {
    FUN_41da2764(piVar3,iVar13,iVar14,iVar11);
    iVar4 = FUN_41da15b8(iVar13,param_2,iVar11);
    if (-1 < iVar4) goto LAB_41da28a6;
LAB_41da29ca:
    FUN_41da2dd0(param_1,param_2,iVar13,iVar11);
    bVar1 = true;
  }
  else {
    FUN_41da2810(piVar3,iVar13,iVar14,iVar11,param_5);
    iVar4 = FUN_41da15b8(iVar13,param_2,iVar11);
    if (iVar4 < 0) goto LAB_41da29ca;
LAB_41da28a6:
    FUN_41da2dd0(param_1,iVar13,param_2,iVar11);
    bVar1 = false;
  }
  iVar13 = FUN_41da15b8(iVar14,param_3,iVar11);
  iVar4 = param_1 + iVar12;
  if (iVar13 < 0) {
    FUN_41da2dd0(iVar4,param_3,iVar14,iVar11);
  }
  else {
    bVar1 = (bool)(bVar1 ^ 1);
    FUN_41da2dd0(iVar4,iVar14,param_3,iVar11);
  }
  if (iVar11 < 0x20) {
    FUN_41da2764(param_5,param_1,iVar4,iVar11);
    if (0 < iVar11) goto LAB_41da28f6;
  }
  else {
    FUN_41da2810(param_5,param_1,iVar4,iVar11,param_5 + iVar10);
LAB_41da28f6:
    iVar13 = 0;
    puVar8 = (undefined4 *)(param_1 + iVar10);
    puVar9 = (undefined4 *)(param_1 + iVar12);
    do {
      iVar13 = iVar13 + 1;
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar13 < iVar11);
  }
  iVar14 = iVar11 + param_4;
  piVar7 = (int *)(param_1 + iVar14 * 4);
  iVar13 = FUN_41da1510(piVar3,piVar3,piVar7,iVar11);
  if (bVar1) {
    iVar5 = FUN_41da2dd0(iVar4,iVar4,param_5,param_4);
    iVar5 = -iVar5;
  }
  else {
    iVar5 = FUN_41da1510(iVar4,iVar4,param_5,param_4);
  }
  if (iVar11 < 0x20) {
    FUN_41da2764(param_5,param_2,param_3,iVar11);
    iVar10 = FUN_41da1510(iVar4,iVar4,param_5,param_4);
    uVar15 = iVar13 + iVar5 + iVar10;
    if ((uVar15 != 0) &&
       (uVar6 = *(uint *)(param_1 + iVar14 * 4), *(uint *)(param_1 + iVar14 * 4) = uVar15 + uVar6,
       CARRY4(uVar15,uVar6))) {
LAB_41da2a2e:
      iVar10 = iVar11;
      do {
        piVar7 = piVar7 + 1;
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) break;
        iVar13 = *piVar7;
        *piVar7 = iVar13 + 1;
      } while (iVar13 + 1 == 0);
    }
    if (iVar11 < 1) goto LAB_41da2980;
  }
  else {
    FUN_41da2810(param_5,param_2,param_3,iVar11,iVar10 + param_5);
    iVar10 = FUN_41da1510(iVar4,iVar4,param_5,param_4);
    uVar15 = iVar13 + iVar5 + iVar10;
    if ((uVar15 != 0) &&
       (uVar6 = *(uint *)(param_1 + iVar14 * 4), *(uint *)(param_1 + iVar14 * 4) = uVar6 + uVar15,
       CARRY4(uVar6,uVar15))) goto LAB_41da2a2e;
  }
  puVar9 = (undefined4 *)(param_1 + -4);
  puVar8 = (undefined4 *)(param_5 + -4);
  iVar10 = 0;
  do {
    puVar8 = puVar8 + 1;
    iVar10 = iVar10 + 1;
    puVar9 = puVar9 + 1;
    *puVar9 = *puVar8;
  } while (iVar10 < iVar11);
LAB_41da2980:
  iVar10 = FUN_41da1510(iVar4,iVar4,iVar12 + param_5,iVar11);
  if (iVar10 != 0) {
    iVar10 = *piVar3;
    *piVar3 = iVar10 + 1;
    if (iVar10 != -1) {
      return;
    }
    do {
      piVar3 = piVar3 + 1;
      param_4 = param_4 - 1;
      if (param_4 == 0) {
        return;
      }
      iVar10 = *piVar3;
      *piVar3 = iVar10 + 1;
    } while (iVar10 + 1 == 0);
  }
  return;
}
