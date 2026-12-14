// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018703c、FUN_00186fbc，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b3008
// 地址：0x1b3008
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b3008(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint auStack_c08 [256];
  undefined4 local_808 [16];
  undefined1 auStack_7c8 [608];
  undefined4 auStack_568 [337];

  puVar6 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  puVar8 = local_808;
  do {
    uVar3 = puVar6[1];
    uVar13 = puVar6[2];
    *puVar8 = *puVar6;
    puVar8[1] = uVar3;
    uVar3 = puVar6[3];
    uVar4 = puVar6[4];
    puVar8[2] = uVar13;
    puVar8[3] = uVar3;
    puVar8[4] = uVar4;
    uVar3 = puVar6[6];
    uVar4 = puVar6[7];
    puVar8[5] = puVar6[5];
    puVar8[6] = uVar3;
    puVar9 = puVar8 + 8;
    puVar8[7] = uVar4;
    puVar6 = (undefined4 *)((int)puVar6 + param_3);
    puVar8 = puVar9;
  } while (puVar9 != auStack_568);
  puVar18 = auStack_c08 + 0x80;
  FUN_0018703c(auStack_c08,auStack_7c8,0x20);
  FUN_00186fbc(puVar18,puVar9,param_2,0x20,param_3);
  piVar15 = param_1;
  puVar17 = auStack_c08;
  puVar19 = puVar18;
  do {
    puVar16 = puVar17 + 8;
    uVar5 = puVar17[3];
    uVar12 = puVar17[1];
    uVar10 = *puVar17 | *puVar19;
    uVar7 = puVar19[1];
    uVar14 = puVar19[3];
    uVar1 = (*puVar17 ^ *puVar19) >> 1 & 0x7fff7fff;
    uVar11 = puVar17[2] | puVar19[2];
    uVar2 = (puVar17[2] ^ puVar19[2]) >> 1 & 0x7fff7fff;
    piVar15[2] = uVar11 - uVar2;
    piVar15[3] = ((uVar5 | uVar14) - ((uVar5 ^ uVar14) >> 1 & 0x7fff7fff)) - (uint)(uVar11 < uVar2);
    *piVar15 = uVar10 - uVar1;
    piVar15[1] = ((uVar12 | uVar7) - ((uVar12 ^ uVar7) >> 1 & 0x7fff7fff)) - (uint)(uVar10 < uVar1);
    piVar15 = (int *)((int)piVar15 + param_3);
    puVar17 = puVar16;
    puVar19 = puVar19 + 8;
  } while (puVar16 != puVar18);
  param_1 = param_1 + 4;
  puVar17 = auStack_c08 + 4;
  puVar19 = auStack_c08 + 0x86;
  do {
    puVar18 = puVar17 + 8;
    uVar10 = puVar17[1];
    uVar12 = puVar17[3];
    uVar5 = puVar19[-2] | *puVar17;
    uVar7 = puVar19[-1];
    uVar14 = puVar19[1];
    uVar1 = (*puVar17 ^ puVar19[-2]) >> 1 & 0x7fff7fff;
    uVar11 = puVar17[2] | *puVar19;
    uVar2 = (puVar17[2] ^ *puVar19) >> 1 & 0x7fff7fff;
    param_1[2] = uVar11 - uVar2;
    param_1[3] = ((uVar12 | uVar14) - ((uVar12 ^ uVar14) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar11 < uVar2);
    *param_1 = uVar5 - uVar1;
    param_1[1] = ((uVar7 | uVar10) - ((uVar10 ^ uVar7) >> 1 & 0x7fff7fff)) - (uint)(uVar5 < uVar1);
    param_1 = (int *)((int)param_1 + param_3);
    puVar17 = puVar18;
    puVar19 = puVar19 + 8;
  } while (puVar18 != auStack_c08 + 0x84);
  return;
}
