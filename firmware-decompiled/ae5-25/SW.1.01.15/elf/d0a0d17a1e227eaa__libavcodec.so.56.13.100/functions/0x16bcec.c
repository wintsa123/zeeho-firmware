// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_0016bcec
// 地址：0x16bcec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0016bcec(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;

  uVar7 = param_2 & 0xfffffffe;
  iVar1 = (int)param_2 >> 1;
  puVar3 = (undefined4 *)((int)param_1 - uVar7);
  puVar8 = (undefined4 *)(uVar7 + (int)param_1);
  iVar15 = iVar1 + iVar1 + uVar7;
  uVar5 = *puVar3;
  uVar6 = puVar3[1];
  iVar13 = iVar1 + iVar15;
  uVar2 = puVar3[2];
  uVar4 = puVar3[3];
  iVar9 = iVar1 + iVar13;
  puVar11 = (undefined4 *)((int)param_1 + (iVar1 + uVar7) * 2);
  puVar16 = (undefined4 *)((int)param_1 + iVar15 * 2);
  puVar14 = (undefined4 *)((int)param_1 + iVar13 * 2);
  puVar3 = param_1 + iVar1;
  puVar10 = (undefined4 *)((int)param_1 + iVar9 * 2);
  puVar12 = (undefined4 *)((int)param_1 + (iVar1 + iVar9) * 2);
  *param_1 = uVar5;
  param_1[1] = uVar6;
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  *puVar8 = uVar5;
  puVar8[1] = uVar6;
  puVar8[2] = uVar2;
  puVar8[3] = uVar4;
  *puVar3 = uVar5;
  puVar3[1] = uVar6;
  puVar3[2] = uVar2;
  puVar3[3] = uVar4;
  *puVar11 = uVar5;
  puVar11[1] = uVar6;
  puVar11[2] = uVar2;
  puVar11[3] = uVar4;
  *puVar16 = uVar5;
  puVar16[1] = uVar6;
  puVar16[2] = uVar2;
  puVar16[3] = uVar4;
  *puVar14 = uVar5;
  puVar14[1] = uVar6;
  puVar14[2] = uVar2;
  puVar14[3] = uVar4;
  *puVar10 = uVar5;
  puVar10[1] = uVar6;
  puVar10[2] = uVar2;
  puVar10[3] = uVar4;
  *puVar12 = uVar5;
  puVar12[1] = uVar6;
  puVar12[2] = uVar2;
  puVar12[3] = uVar4;
  return;
}
