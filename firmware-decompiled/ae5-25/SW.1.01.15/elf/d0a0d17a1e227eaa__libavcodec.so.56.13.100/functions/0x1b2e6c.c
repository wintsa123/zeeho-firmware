// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184ae8、FUN_00184a20，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b2e6c
// 地址：0x1b2e6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b2e6c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint local_1148 [256];
  undefined4 local_d48 [16];
  undefined1 auStack_d08 [608];
  undefined4 auStack_aa8 [673];

  puVar5 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  puVar7 = local_d48;
  do {
    uVar2 = puVar5[1];
    uVar12 = puVar5[2];
    *puVar7 = *puVar5;
    puVar7[1] = uVar2;
    uVar2 = puVar5[3];
    uVar3 = puVar5[4];
    puVar7[2] = uVar12;
    puVar7[3] = uVar2;
    puVar7[4] = uVar3;
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    puVar7[5] = puVar5[5];
    puVar7[6] = uVar2;
    puVar8 = puVar7 + 8;
    puVar7[7] = uVar3;
    puVar5 = (undefined4 *)((int)puVar5 + param_3);
    puVar7 = puVar8;
  } while (puVar8 != auStack_aa8);
  puVar19 = local_1148 + 0x80;
  FUN_00184ae8(local_1148,auStack_d08,0x20);
  FUN_00184a20(puVar19,puVar8,param_2,0x20,param_3);
  piVar16 = param_1;
  puVar18 = local_1148;
  puVar20 = puVar19;
  do {
    uVar9 = *puVar18;
    puVar17 = puVar18 + 8;
    uVar4 = *puVar20;
    uVar11 = puVar18[1];
    uVar10 = uVar9 | uVar4;
    uVar6 = puVar20[1];
    uVar15 = puVar18[3];
    uVar14 = puVar20[3];
    uVar13 = puVar20[2] | puVar18[2];
    uVar1 = (puVar18[2] ^ puVar20[2]) >> 1 & 0x7fff7fff;
    piVar16[2] = uVar13 - uVar1;
    piVar16[3] = ((uVar14 | uVar15) - ((uVar15 ^ uVar14) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar13 < uVar1);
    uVar1 = (uVar9 ^ uVar4) >> 1 & 0x7fff7fff;
    *piVar16 = uVar10 - uVar1;
    piVar16[1] = ((uVar11 | uVar6) - ((uVar11 ^ uVar6) >> 1 & 0x7fff7fff)) - (uint)(uVar10 < uVar1);
    piVar16 = (int *)((int)piVar16 + param_3);
    puVar18 = puVar17;
    puVar20 = puVar20 + 8;
  } while (puVar17 != puVar19);
  param_1 = param_1 + 4;
  puVar18 = local_1148 + 4;
  puVar20 = local_1148 + 0x86;
  do {
    puVar19 = puVar18 + 8;
    uVar10 = puVar18[1];
    uVar13 = puVar18[3];
    uVar6 = puVar20[-2] | *puVar18;
    uVar9 = puVar20[-1];
    uVar14 = puVar20[1];
    uVar1 = (*puVar18 ^ puVar20[-2]) >> 1 & 0x7fff7fff;
    uVar11 = puVar18[2] | *puVar20;
    uVar4 = (puVar18[2] ^ *puVar20) >> 1 & 0x7fff7fff;
    param_1[2] = uVar11 - uVar4;
    param_1[3] = ((uVar13 | uVar14) - ((uVar13 ^ uVar14) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar11 < uVar4);
    *param_1 = uVar6 - uVar1;
    param_1[1] = ((uVar9 | uVar10) - ((uVar10 ^ uVar9) >> 1 & 0x7fff7fff)) - (uint)(uVar6 < uVar1);
    param_1 = (int *)((int)param_1 + param_3);
    puVar18 = puVar19;
    puVar20 = puVar20 + 8;
  } while (puVar19 != local_1148 + 0x84);
  return;
}
