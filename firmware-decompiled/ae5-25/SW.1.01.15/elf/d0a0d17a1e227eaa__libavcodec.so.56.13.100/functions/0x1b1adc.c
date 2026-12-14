// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4、FUN_001895bc，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b1adc
// 地址：0x1b1adc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b1adc(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint auStack_6c8 [256];
  undefined4 local_2c8 [16];
  undefined1 auStack_288 [608];
  undefined4 uStack_28;

  FUN_00175aa4(auStack_6c8,param_2 + param_3,0x20,param_3);
  puVar8 = local_2c8;
  puVar4 = (undefined4 *)(param_3 * -3 + param_2 + param_3);
  do {
    uVar6 = puVar4[1];
    uVar10 = puVar4[2];
    *puVar8 = *puVar4;
    puVar8[1] = uVar6;
    uVar6 = puVar4[3];
    uVar7 = puVar4[4];
    puVar8[2] = uVar10;
    puVar8[3] = uVar6;
    puVar8[4] = uVar7;
    uVar7 = puVar4[5];
    puVar1 = puVar4 + 7;
    uVar6 = puVar4[6];
    puVar4 = (undefined4 *)((int)puVar4 + param_3);
    puVar8[7] = *puVar1;
    puVar8[5] = uVar7;
    puVar8[6] = uVar6;
    puVar8 = puVar8 + 8;
  } while (puVar8 != &uStack_28);
  puVar18 = auStack_6c8 + 0x80;
  FUN_001895bc(puVar18,auStack_288,0x20);
  piVar15 = param_1;
  puVar17 = auStack_6c8;
  puVar19 = puVar18;
  do {
    puVar16 = puVar17 + 8;
    uVar5 = puVar17[3];
    uVar13 = puVar17[1];
    uVar11 = *puVar17 | *puVar19;
    uVar9 = puVar19[1];
    uVar14 = puVar19[3];
    uVar2 = (*puVar17 ^ *puVar19) >> 1 & 0x7fff7fff;
    uVar12 = puVar17[2] | puVar19[2];
    uVar3 = (puVar17[2] ^ puVar19[2]) >> 1 & 0x7fff7fff;
    piVar15[2] = uVar12 - uVar3;
    piVar15[3] = ((uVar5 | uVar14) - ((uVar5 ^ uVar14) >> 1 & 0x7fff7fff)) - (uint)(uVar12 < uVar3);
    *piVar15 = uVar11 - uVar2;
    piVar15[1] = ((uVar13 | uVar9) - ((uVar13 ^ uVar9) >> 1 & 0x7fff7fff)) - (uint)(uVar11 < uVar2);
    piVar15 = (int *)((int)piVar15 + param_3);
    puVar17 = puVar16;
    puVar19 = puVar19 + 8;
  } while (puVar16 != puVar18);
  param_1 = param_1 + 4;
  puVar17 = auStack_6c8 + 4;
  puVar19 = auStack_6c8 + 0x86;
  do {
    puVar18 = puVar17 + 8;
    uVar5 = puVar17[1];
    uVar13 = puVar17[3];
    uVar9 = puVar19[-2] | *puVar17;
    uVar11 = puVar19[-1];
    uVar14 = puVar19[1];
    uVar2 = (*puVar17 ^ puVar19[-2]) >> 1 & 0x7fff7fff;
    uVar12 = puVar17[2] | *puVar19;
    uVar3 = (puVar17[2] ^ *puVar19) >> 1 & 0x7fff7fff;
    param_1[2] = uVar12 - uVar3;
    param_1[3] = ((uVar13 | uVar14) - ((uVar13 ^ uVar14) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar12 < uVar3);
    *param_1 = uVar9 - uVar2;
    param_1[1] = ((uVar11 | uVar5) - ((uVar5 ^ uVar11) >> 1 & 0x7fff7fff)) - (uint)(uVar9 < uVar2);
    param_1 = (int *)((int)param_1 + param_3);
    puVar17 = puVar18;
    puVar19 = puVar19 + 8;
  } while (puVar18 != auStack_6c8 + 0x84);
  return;
}
