// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_001655f8
// 地址：0x1655f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001655f8(undefined8 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;

  iVar1 = (int)param_2 >> 1;
  uVar14 = param_2 & 0xfffffffe;
  iVar2 = param_2 * 8;
  iVar10 = iVar1 + iVar1 + uVar14;
  iVar3 = iVar1 + iVar10;
  iVar7 = iVar1 + iVar3;
  iVar3 = iVar3 * 2;
  puVar4 = (undefined8 *)(iVar3 + (int)param_1);
  iVar12 = (iVar1 + uVar14) * 2;
  iVar10 = iVar10 * 2;
  iVar8 = iVar7 * 2;
  puVar5 = (undefined8 *)((int)param_1 + iVar2 + iVar1 * 4);
  iVar7 = (iVar1 + iVar7) * 2;
  *param_1 = 0x2000200020002000;
  puVar19 = (undefined8 *)(iVar7 + (int)param_1);
  puVar18 = (undefined8 *)(iVar2 + iVar7 + (int)param_1);
  puVar9 = (undefined8 *)(iVar8 + (int)param_1);
  puVar20 = (undefined8 *)(iVar2 + iVar8 + (int)param_1);
  puVar21 = (undefined8 *)(iVar2 + iVar3 + (int)param_1);
  param_1[1] = 0x2000200020002000;
  puVar11 = (undefined8 *)(iVar10 + (int)param_1);
  puVar16 = (undefined8 *)(iVar2 + iVar10 + (int)param_1);
  puVar13 = (undefined8 *)(iVar12 + (int)param_1);
  puVar17 = (undefined8 *)(iVar2 + iVar12 + (int)param_1);
  puVar15 = (undefined8 *)(iVar1 * 4 + (int)param_1);
  puVar6 = (undefined8 *)((int)param_1 + iVar2 + uVar14);
  *(undefined8 *)(uVar14 + (int)param_1) = 0x2000200020002000;
  ((undefined8 *)(uVar14 + (int)param_1))[1] = 0x2000200020002000;
  *puVar15 = 0x2000200020002000;
  puVar15[1] = 0x2000200020002000;
  *puVar13 = 0x2000200020002000;
  puVar13[1] = 0x2000200020002000;
  *puVar11 = 0x2000200020002000;
  puVar11[1] = 0x2000200020002000;
  *puVar4 = 0x2000200020002000;
  puVar4[1] = 0x2000200020002000;
  *puVar9 = 0x2000200020002000;
  puVar9[1] = 0x2000200020002000;
  *puVar19 = 0x2000200020002000;
  puVar19[1] = 0x2000200020002000;
  param_1[param_2] = 0x2000200020002000;
  (param_1 + param_2)[1] = 0x2000200020002000;
  *puVar6 = 0x2000200020002000;
  puVar6[1] = 0x2000200020002000;
  *puVar5 = 0x2000200020002000;
  puVar5[1] = 0x2000200020002000;
  *puVar17 = 0x2000200020002000;
  puVar17[1] = 0x2000200020002000;
  *puVar16 = 0x2000200020002000;
  puVar16[1] = 0x2000200020002000;
  *puVar21 = 0x2000200020002000;
  puVar21[1] = 0x2000200020002000;
  *puVar20 = 0x2000200020002000;
  puVar20[1] = 0x2000200020002000;
  *puVar18 = 0x2000200020002000;
  puVar18[1] = 0x2000200020002000;
  return;
}
