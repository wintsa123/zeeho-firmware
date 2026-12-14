// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData、VectorZip，包含循环遍历，读写参数对象字段。
// 名称：FUN_41ad5300
// 地址：0x41ad5300
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_41ad5300(undefined8 *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;

  HintPreloadData(param_2);
  iVar4 = (int)param_5 >> 2;
  puVar5 = (undefined8 *)((int)param_1 + param_4);
  puVar6 = (undefined8 *)((int)puVar5 + param_4);
  puVar7 = (undefined8 *)((int)puVar6 + param_4);
  puVar8 = (undefined8 *)((int)puVar7 + param_4);
  HintPreloadData(param_2 + param_3);
  puVar9 = (undefined8 *)((int)puVar8 + param_4);
  puVar10 = (undefined8 *)((int)puVar9 + param_4);
  puVar3 = (undefined8 *)(param_4 + (int)puVar10);
  param_5 = param_5 & 3;
  HintPreloadData(param_2 + param_3 * 2);
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    HintPreloadData(param_2 + param_3 + param_3 * 2);
    puVar1 = (undefined8 *)(param_2 + param_3 + param_3);
    puVar2 = (undefined8 *)((int)puVar1 + param_3);
    uVar17 = *puVar2;
    uVar18 = puVar2[1];
    param_2 = (int)puVar2 + param_3;
    HintPreloadData(param_2);
    VectorZip(*puVar1,2);
    VectorZip(puVar1[1],2);
    uVar13 = VectorZip(uVar17,2);
    HintPreloadData(param_2 + param_3);
    uVar14 = VectorZip(uVar18,2);
    uVar11 = VectorZip(uVar13,2);
    uVar12 = VectorZip(uVar14,2);
    HintPreloadData(param_2 + param_3 * 2);
    uVar15 = VectorZip(uVar17,2);
    uVar16 = VectorZip(uVar18,2);
    *param_1 = uVar18;
    param_1 = param_1 + 1;
    *puVar5 = uVar16;
    puVar5 = puVar5 + 1;
    *puVar6 = uVar14;
    puVar6 = puVar6 + 1;
    *puVar7 = uVar12;
    puVar7 = puVar7 + 1;
    *puVar8 = uVar17;
    puVar8 = puVar8 + 1;
    *puVar9 = uVar15;
    puVar9 = puVar9 + 1;
    *puVar10 = uVar13;
    puVar10 = puVar10 + 1;
    *puVar3 = uVar11;
    puVar3 = puVar3 + 1;
  }
  while (0 < (int)param_5) {
    param_5 = param_5 - 2;
    puVar1 = (undefined8 *)(param_2 + param_3);
    uVar13 = *puVar1;
    uVar14 = puVar1[1];
    param_2 = (int)puVar1 + param_3;
    uVar11 = VectorZip(uVar13,2);
    uVar12 = VectorZip(uVar14,2);
    *(int *)param_1 = (int)((ulonglong)uVar14 >> 0x20);
    param_1 = (undefined8 *)((int)param_1 + 4);
    *(int *)puVar5 = (int)uVar14;
    puVar5 = (undefined8 *)((int)puVar5 + 4);
    *(int *)puVar6 = (int)((ulonglong)uVar12 >> 0x20);
    puVar6 = (undefined8 *)((int)puVar6 + 4);
    *(int *)puVar7 = (int)uVar12;
    puVar7 = (undefined8 *)((int)puVar7 + 4);
    *(int *)puVar8 = (int)((ulonglong)uVar13 >> 0x20);
    puVar8 = (undefined8 *)((int)puVar8 + 4);
    *(int *)puVar9 = (int)uVar13;
    puVar9 = (undefined8 *)((int)puVar9 + 4);
    *(int *)puVar10 = (int)((ulonglong)uVar11 >> 0x20);
    puVar10 = (undefined8 *)((int)puVar10 + 4);
    *(int *)puVar3 = (int)uVar11;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  return;
}
