// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005c8dc、DAT_0005c8d8，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e5d0
// 地址：0x2e5d0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002e5d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *local_30;

  DAT_0005c8dc = 0;
  iVar2 = 1;
  do {
    piVar7 = &DAT_0005c8d8;
    param_1 = param_1 >> 1;
    iVar4 = 0;
    do {
      piVar7 = piVar7 + 1;
      iVar4 = iVar4 + 1;
      piVar7[iVar2] = *piVar7 + param_1;
    } while (iVar4 != iVar2);
    iVar2 = iVar4 * 2;
  } while (iVar4 * 0x10 < param_1);
  piVar7 = &DAT_0005c8d8;
  iVar9 = 0;
  iVar1 = iVar4 * 4;
  do {
    iVar5 = piVar7[1];
    local_30 = &DAT_0005c8d8;
    for (iVar8 = 0; iVar8 != iVar9; iVar8 = iVar8 + 1) {
      iVar3 = iVar5 + iVar8 * 2;
      local_30 = local_30 + 1;
      puVar10 = (undefined4 *)(param_2 + iVar3 * 4);
      iVar3 = iVar3 + iVar1;
      uVar13 = *puVar10;
      iVar6 = *local_30 + iVar9 * 2;
      uVar12 = puVar10[1];
      puVar11 = (undefined4 *)(param_2 + iVar6 * 4);
      iVar6 = iVar6 + iVar4 * 8;
      uVar15 = puVar11[1];
      *puVar10 = *puVar11;
      puVar10[1] = uVar15;
      puVar10 = (undefined4 *)(param_2 + iVar3 * 4);
      *puVar11 = uVar13;
      iVar3 = iVar3 + iVar1;
      puVar11[1] = uVar12;
      puVar11 = (undefined4 *)(param_2 + iVar6 * 4);
      uVar13 = *puVar10;
      iVar6 = iVar6 + iVar4 * -4;
      uVar12 = puVar10[1];
      uVar15 = puVar11[1];
      *puVar10 = *puVar11;
      puVar10[1] = uVar15;
      puVar10 = (undefined4 *)(param_2 + iVar3 * 4);
      *puVar11 = uVar13;
      puVar11[1] = uVar12;
      puVar14 = (undefined4 *)(param_2 + iVar6 * 4);
      uVar13 = *puVar10;
      puVar11 = (undefined4 *)(param_2 + (iVar3 + iVar1) * 4);
      uVar12 = puVar10[1];
      uVar15 = puVar14[1];
      *puVar10 = *puVar14;
      puVar10[1] = uVar15;
      *puVar14 = uVar13;
      puVar14[1] = uVar12;
      uVar12 = *puVar11;
      uVar15 = puVar11[1];
      puVar10 = (undefined4 *)(param_2 + (iVar6 + iVar4 * 8) * 4);
      uVar13 = puVar10[1];
      *puVar11 = *puVar10;
      puVar11[1] = uVar13;
      *puVar10 = uVar12;
      puVar10[1] = uVar15;
    }
    piVar7 = piVar7 + 1;
    iVar9 = iVar9 * 2 + iVar1 + *piVar7;
    puVar11 = (undefined4 *)(param_2 + iVar9 * 4);
    puVar10 = (undefined4 *)(param_2 + (iVar9 + iVar1) * 4);
    uVar15 = *puVar11;
    uVar12 = puVar11[1];
    uVar13 = puVar10[1];
    *puVar11 = *puVar10;
    puVar11[1] = uVar13;
    *puVar10 = uVar15;
    puVar10[1] = uVar12;
    iVar9 = iVar8 + 1;
  } while (iVar2 != iVar9);
  return;
}
