// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000360b0
// 地址：0x360b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_000360b0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 uVar17;
  int local_3c;
  int *local_38;

  iVar14 = 1;
  *param_2 = 0;
  while( true ) {
    if (param_1 <= iVar14 * 8) break;
    param_1 = param_1 >> 1;
    piVar9 = param_2 + -1;
    piVar5 = param_2 + iVar14;
    do {
      piVar9 = piVar9 + 1;
      piVar6 = piVar5 + 1;
      *piVar5 = *piVar9 + param_1;
      piVar5 = piVar6;
    } while (param_2 + iVar14 * 2 != piVar6);
    iVar14 = iVar14 << 1;
  }
  iVar4 = iVar14 * 2;
  if (iVar14 * 8 == param_1) {
    local_38 = param_2 + -1;
    local_3c = 0;
    do {
      iVar8 = local_38[1];
      for (iVar2 = 0; iVar2 != local_3c; iVar2 = iVar2 + 1) {
        iVar1 = iVar8 + iVar2 * 2;
        iVar3 = param_2[iVar2] + local_3c * 2;
        puVar10 = (undefined4 *)(param_3 + iVar1 * 4);
        iVar1 = iVar1 + iVar4;
        puVar7 = (undefined4 *)(param_3 + iVar3 * 4);
        uVar13 = *puVar10;
        uVar12 = puVar10[1];
        iVar3 = iVar3 + iVar14 * 4;
        uVar17 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = uVar17;
        puVar10 = (undefined4 *)(param_3 + iVar1 * 4);
        *puVar7 = uVar13;
        iVar1 = iVar1 + iVar4;
        puVar7[1] = uVar12;
        puVar7 = (undefined4 *)(param_3 + iVar3 * 4);
        uVar13 = *puVar10;
        iVar3 = iVar3 + iVar14 * -2;
        uVar12 = puVar10[1];
        uVar17 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = uVar17;
        puVar15 = (undefined4 *)(param_3 + iVar1 * 4);
        *puVar7 = uVar13;
        puVar7[1] = uVar12;
        puVar11 = (undefined4 *)(param_3 + iVar3 * 4);
        uVar13 = *puVar15;
        puVar10 = (undefined4 *)(param_3 + (iVar1 + iVar4) * 4);
        uVar12 = puVar15[1];
        puVar7 = (undefined4 *)(param_3 + (iVar3 + iVar14 * 4) * 4);
        uVar17 = puVar11[1];
        *puVar15 = *puVar11;
        puVar15[1] = uVar17;
        *puVar11 = uVar13;
        puVar11[1] = uVar12;
        uVar17 = *puVar10;
        uVar13 = puVar10[1];
        uVar12 = puVar7[1];
        *puVar10 = *puVar7;
        puVar10[1] = uVar12;
        *puVar7 = uVar17;
        puVar7[1] = uVar13;
      }
      local_38 = local_38 + 1;
      iVar8 = local_3c * 2 + iVar4 + *local_38;
      puVar10 = (undefined4 *)(param_3 + iVar8 * 4);
      puVar7 = (undefined4 *)(param_3 + (iVar8 + iVar4) * 4);
      uVar13 = *puVar10;
      uVar12 = puVar10[1];
      local_3c = local_3c + 1;
      uVar17 = puVar7[1];
      *puVar10 = *puVar7;
      puVar10[1] = uVar17;
      *puVar7 = uVar13;
      puVar7[1] = uVar12;
    } while (iVar14 != local_3c);
  }
  else {
    piVar9 = param_2;
    for (iVar8 = 1; iVar8 != iVar14; iVar8 = iVar8 + 1) {
      puVar7 = (undefined4 *)(param_3 + (piVar9[1] + iVar4) * 4);
      puVar10 = (undefined4 *)(param_3 + piVar9[1] * 4);
      piVar5 = param_2;
      do {
        bVar16 = piVar9 != piVar5;
        uVar13 = *puVar10;
        iVar2 = iVar8 * 2 + *piVar5;
        uVar12 = puVar10[1];
        piVar5 = piVar5 + 1;
        puVar11 = (undefined4 *)(param_3 + iVar2 * 4);
        uVar17 = puVar11[1];
        puVar15 = (undefined4 *)(param_3 + (iVar2 + iVar4) * 4);
        *puVar10 = *puVar11;
        puVar10[1] = uVar17;
        *puVar11 = uVar13;
        puVar11[1] = uVar12;
        uVar13 = *puVar7;
        uVar12 = puVar7[1];
        uVar17 = puVar15[1];
        *puVar7 = *puVar15;
        puVar7[1] = uVar17;
        *puVar15 = uVar13;
        puVar15[1] = uVar12;
        puVar7 = puVar7 + 2;
        puVar10 = puVar10 + 2;
      } while (bVar16);
      piVar9 = piVar9 + 1;
    }
  }
  return;
}
