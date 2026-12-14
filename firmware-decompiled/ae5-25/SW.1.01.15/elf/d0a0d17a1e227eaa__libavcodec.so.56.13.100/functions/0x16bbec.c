// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0016bbec
// 地址：0x16bbec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016bbec(undefined8 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 uVar21;

  uVar5 = param_2 & 0xfffffffe;
  iVar1 = (int)param_2 >> 1;
  puVar3 = (undefined8 *)((int)param_1 - uVar5);
  puVar6 = (undefined8 *)(uVar5 + (int)param_1);
  iVar14 = iVar1 + iVar1 + uVar5;
  uVar21 = *puVar3;
  iVar12 = iVar1 + iVar14;
  uVar2 = *(undefined4 *)(puVar3 + 1);
  uVar4 = *(undefined4 *)((int)puVar3 + 0xc);
  iVar10 = iVar1 + iVar12;
  puVar15 = (undefined8 *)((int)param_1 + iVar14 * 2);
  iVar19 = iVar1 + iVar10;
  puVar16 = (undefined8 *)((int)param_1 + (iVar1 + uVar5) * 2);
  iVar17 = iVar1 + iVar19;
  *param_1 = uVar21;
  iVar8 = iVar1 + iVar17;
  *(undefined4 *)(param_1 + 1) = uVar2;
  *(undefined4 *)((int)param_1 + 0xc) = uVar4;
  iVar7 = iVar1 + iVar8;
  *(undefined4 *)(puVar6 + 1) = uVar2;
  *(undefined4 *)((int)puVar6 + 0xc) = uVar4;
  *puVar6 = uVar21;
  puVar3 = (undefined8 *)((int)param_1 + iVar1 * 4);
  iVar14 = iVar1 + iVar7;
  puVar11 = (undefined8 *)((int)param_1 + iVar10 * 2);
  *(undefined4 *)(puVar3 + 1) = uVar2;
  *(undefined4 *)((int)puVar3 + 0xc) = uVar4;
  puVar13 = (undefined8 *)((int)param_1 + iVar12 * 2);
  *puVar3 = uVar21;
  iVar10 = iVar1 + iVar14;
  *(undefined4 *)(puVar16 + 1) = uVar2;
  *(undefined4 *)((int)puVar16 + 0xc) = uVar4;
  puVar20 = (undefined8 *)((int)param_1 + iVar19 * 2);
  puVar18 = (undefined8 *)((int)param_1 + iVar17 * 2);
  puVar9 = (undefined8 *)((int)param_1 + iVar8 * 2);
  *puVar16 = uVar21;
  puVar16 = (undefined8 *)((int)param_1 + iVar7 * 2);
  *(undefined4 *)(puVar15 + 1) = uVar2;
  *(undefined4 *)((int)puVar15 + 0xc) = uVar4;
  puVar6 = (undefined8 *)((int)param_1 + iVar14 * 2);
  *puVar15 = uVar21;
  iVar14 = iVar1 + iVar10;
  *(undefined4 *)(puVar13 + 1) = uVar2;
  *(undefined4 *)((int)puVar13 + 0xc) = uVar4;
  puVar3 = (undefined8 *)((int)param_1 + iVar10 * 2);
  *puVar13 = uVar21;
  *(undefined4 *)(puVar11 + 1) = uVar2;
  *(undefined4 *)((int)puVar11 + 0xc) = uVar4;
  *puVar11 = uVar21;
  iVar10 = iVar1 + iVar14;
  puVar13 = (undefined8 *)((int)param_1 + iVar14 * 2);
  puVar11 = (undefined8 *)((int)param_1 + iVar10 * 2);
  *(undefined4 *)(puVar20 + 1) = uVar2;
  *(undefined4 *)((int)puVar20 + 0xc) = uVar4;
  param_1 = (undefined8 *)((int)param_1 + (iVar1 + iVar10) * 2);
  *puVar20 = uVar21;
  *(undefined4 *)(puVar18 + 1) = uVar2;
  *(undefined4 *)((int)puVar18 + 0xc) = uVar4;
  *puVar18 = uVar21;
  *(undefined4 *)(puVar9 + 1) = uVar2;
  *(undefined4 *)((int)puVar9 + 0xc) = uVar4;
  *puVar9 = uVar21;
  *(undefined4 *)(puVar16 + 1) = uVar2;
  *(undefined4 *)((int)puVar16 + 0xc) = uVar4;
  *puVar16 = uVar21;
  *(undefined4 *)(puVar6 + 1) = uVar2;
  *(undefined4 *)((int)puVar6 + 0xc) = uVar4;
  *puVar6 = uVar21;
  *(undefined4 *)(puVar3 + 1) = uVar2;
  *(undefined4 *)((int)puVar3 + 0xc) = uVar4;
  *puVar3 = uVar21;
  *(undefined4 *)(puVar13 + 1) = uVar2;
  *(undefined4 *)((int)puVar13 + 0xc) = uVar4;
  *puVar13 = uVar21;
  *puVar11 = uVar21;
  *(undefined4 *)(puVar11 + 1) = uVar2;
  *(undefined4 *)((int)puVar11 + 0xc) = uVar4;
  *(undefined4 *)(param_1 + 1) = uVar2;
  *(undefined4 *)((int)param_1 + 0xc) = uVar4;
  *param_1 = uVar21;
  return;
}
