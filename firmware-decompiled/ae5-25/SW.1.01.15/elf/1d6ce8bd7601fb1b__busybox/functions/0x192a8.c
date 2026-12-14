// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a2958、DAT_000a2998，包含循环遍历，使用常量 0x1000、0x20000、0x400000。
// 名称：FUN_000192a8
// 地址：0x192a8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000192a8(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined1 *puVar14;

  uVar2 = param_1[0x17];
  uVar3 = param_1[0x15];
  uVar4 = param_1[0x16];
  uVar5 = param_1[0x14];
  piVar6 = &DAT_000a2958;
  piVar1 = param_1;
  do {
    piVar7 = piVar6 + 4;
    uVar5 = uVar5 + *piVar1 + *piVar6 + ((uVar4 ^ uVar2) & uVar3 ^ uVar2);
    uVar5 = uVar3 + (uVar5 >> 0x19 | uVar5 * 0x80);
    uVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar4) + piVar1[1] + uVar2 + piVar6[1];
    uVar2 = uVar5 + (uVar2 >> 0x14 | uVar2 * 0x1000);
    uVar4 = ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + piVar1[2] + uVar4 + piVar6[2];
    uVar4 = uVar2 + (uVar4 >> 0xf | uVar4 * 0x20000);
    uVar3 = ((uVar5 ^ uVar2) & uVar4 ^ uVar5) + piVar6[3] + uVar3 + piVar1[3];
    uVar3 = uVar4 + (uVar3 >> 10 | uVar3 * 0x400000);
    piVar6 = piVar7;
    piVar1 = piVar1 + 4;
  } while (piVar7 != &DAT_000a2998);
  puVar11 = &DAT_000a2958;
  pbVar12 = &DAT_000a6529;
  do {
    pbVar13 = pbVar12 + 4;
    uVar5 = puVar11[0x10] + ((uVar3 ^ uVar4) & uVar2 ^ uVar4) + param_1[*pbVar12] + uVar5;
    uVar5 = uVar3 + (uVar5 >> 0x1b | uVar5 * 0x20);
    uVar2 = uVar2 + puVar11[0x11] + param_1[pbVar12[1]] + ((uVar5 ^ uVar3) & uVar4 ^ uVar3);
    uVar2 = uVar5 + (uVar2 >> 0x17 | uVar2 * 0x200);
    uVar4 = uVar4 + puVar11[0x12] + param_1[pbVar12[2]] + ((uVar5 ^ uVar2) & uVar3 ^ uVar5);
    uVar4 = uVar2 + (uVar4 >> 0x12 | uVar4 * 0x4000);
    uVar3 = uVar3 + puVar11[0x13] + param_1[pbVar12[3]] + ((uVar2 ^ uVar4) & uVar5 ^ uVar2);
    uVar3 = uVar4 + (uVar3 >> 0xc | uVar3 * 0x100000);
    puVar11 = puVar11 + 4;
    pbVar12 = pbVar13;
  } while (pbVar13 != &DAT_000a6539);
  puVar11 = &DAT_000a2958;
  puVar9 = &DAT_000a6529;
  do {
    puVar14 = puVar9 + 4;
    uVar5 = puVar11[0x20] + (uVar3 ^ uVar4 ^ uVar2) + param_1[(byte)puVar9[0x10]] + uVar5;
    uVar5 = uVar3 + (uVar5 >> 0x1c | uVar5 * 0x10);
    uVar2 = uVar2 + puVar11[0x21] + param_1[(byte)puVar9[0x11]] + (uVar3 ^ uVar4 ^ uVar5);
    uVar2 = uVar5 + (uVar2 >> 0x15 | uVar2 * 0x800);
    uVar4 = uVar4 + puVar11[0x22] + param_1[(byte)puVar9[0x12]] + (uVar5 ^ uVar3 ^ uVar2);
    uVar4 = uVar2 + (uVar4 >> 0x10 | uVar4 * 0x10000);
    uVar3 = uVar3 + puVar11[0x23] + param_1[(byte)puVar9[0x13]] + (uVar5 ^ uVar2 ^ uVar4);
    uVar3 = uVar4 + (uVar3 >> 9 | uVar3 * 0x800000);
    puVar8 = &DAT_000a6529;
    puVar10 = &DAT_000a2958;
    puVar11 = puVar11 + 4;
    puVar9 = puVar14;
  } while (puVar14 != &DAT_000a6539);
  do {
    puVar9 = puVar8 + 4;
    uVar5 = uVar5 + puVar10[0x30] + ((uVar3 | ~uVar2) ^ uVar4) + param_1[(byte)puVar8[0x20]];
    uVar5 = uVar3 + (uVar5 >> 0x1a | uVar5 * 0x40);
    uVar2 = ((uVar5 | ~uVar4) ^ uVar3) + param_1[(byte)puVar8[0x21]] + uVar2 + puVar10[0x31];
    uVar2 = uVar5 + (uVar2 >> 0x16 | uVar2 * 0x400);
    uVar4 = ((uVar2 | ~uVar3) ^ uVar5) + param_1[(byte)puVar8[0x22]] + uVar4 + puVar10[0x32];
    uVar4 = uVar2 + (uVar4 >> 0x11 | uVar4 * 0x8000);
    uVar3 = ((uVar4 | ~uVar5) ^ uVar2) + param_1[(byte)puVar8[0x23]] + uVar3 + puVar10[0x33];
    uVar3 = uVar4 + (uVar3 >> 0xb | uVar3 * 0x200000);
    puVar8 = puVar9;
    puVar10 = puVar10 + 4;
  } while (puVar9 != &DAT_000a6539);
  param_1[0x14] = param_1[0x14] + uVar5;
  param_1[0x15] = param_1[0x15] + uVar3;
  param_1[0x16] = param_1[0x16] + uVar4;
  param_1[0x17] = uVar2 + param_1[0x17];
  return;
}
