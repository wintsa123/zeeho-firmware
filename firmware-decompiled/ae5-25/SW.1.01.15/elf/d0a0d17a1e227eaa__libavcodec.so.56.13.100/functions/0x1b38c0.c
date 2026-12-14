// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175aa4、FUN_001895bc，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b38c0
// 地址：0x1b38c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b38c0(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint local_6c8 [4];
  uint auStack_6b8 [124];
  uint local_4c8 [128];
  undefined4 local_2c8 [16];
  undefined1 auStack_288 [608];
  undefined4 uStack_28;

  FUN_00175aa4(local_6c8,param_2,0x20,param_3);
  puVar5 = local_2c8;
  puVar2 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  do {
    uVar3 = puVar2[1];
    uVar6 = puVar2[2];
    *puVar5 = *puVar2;
    puVar5[1] = uVar3;
    uVar3 = puVar2[3];
    uVar4 = puVar2[4];
    puVar5[2] = uVar6;
    puVar5[3] = uVar3;
    puVar5[4] = uVar4;
    uVar4 = puVar2[5];
    uVar3 = puVar2[6];
    puVar5[7] = puVar2[7];
    puVar5[5] = uVar4;
    puVar5[6] = uVar3;
    puVar5 = puVar5 + 8;
    puVar2 = (undefined4 *)((int)puVar2 + param_3);
  } while (puVar5 != &uStack_28);
  FUN_001895bc(local_4c8,auStack_288,0x20);
  puVar14 = local_4c8;
  puVar15 = param_1;
  puVar16 = local_6c8;
  do {
    puVar17 = puVar16 + 8;
    uVar7 = *puVar14 | *puVar16;
    uVar11 = puVar16[2] | puVar14[2];
    uVar1 = (*puVar16 ^ *puVar14) >> 1 & 0x7fff7fff;
    uVar8 = uVar7 - uVar1;
    uVar9 = ((puVar14[1] | puVar16[1]) - ((puVar16[1] ^ puVar14[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar7 < uVar1);
    uVar1 = (puVar16[2] ^ puVar14[2]) >> 1 & 0x7fff7fff;
    uVar7 = uVar11 - uVar1;
    uVar11 = ((puVar16[3] | puVar14[3]) - ((puVar16[3] ^ puVar14[3]) >> 1 & 0x7fff7fff)) -
             (uint)(uVar11 < uVar1);
    uVar10 = *puVar15 | uVar8;
    uVar1 = (*puVar15 ^ uVar8) >> 1 & 0x7fff7fff;
    uVar8 = uVar7 | puVar15[2];
    uVar7 = (puVar15[2] ^ uVar7) >> 1 & 0x7fff7fff;
    puVar15[2] = uVar8 - uVar7;
    puVar15[3] = ((uVar11 | puVar15[3]) - ((puVar15[3] ^ uVar11) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar8 < uVar7);
    *puVar15 = uVar10 - uVar1;
    puVar15[1] = ((puVar15[1] | uVar9) - ((puVar15[1] ^ uVar9) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar10 < uVar1);
    puVar15 = (uint *)((int)puVar15 + param_3);
    puVar14 = puVar14 + 8;
    puVar16 = puVar17;
  } while (puVar17 != local_4c8);
  param_1 = param_1 + 4;
  puVar14 = local_4c8 + 6;
  puVar15 = auStack_6b8;
  do {
    puVar16 = puVar15 + 8;
    uVar8 = *puVar15 | puVar14[-2];
    uVar1 = (*puVar15 ^ puVar14[-2]) >> 1 & 0x7fff7fff;
    uVar10 = *puVar14 | puVar15[2];
    uVar7 = (puVar15[2] ^ *puVar14) >> 1 & 0x7fff7fff;
    uVar11 = uVar8 - uVar1;
    uVar9 = ((puVar15[1] | puVar14[-1]) - ((puVar15[1] ^ puVar14[-1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar8 < uVar1);
    uVar12 = uVar10 - uVar7;
    uVar13 = ((puVar14[1] | puVar15[3]) - ((puVar15[3] ^ puVar14[1]) >> 1 & 0x7fff7fff)) -
             (uint)(uVar10 < uVar7);
    uVar10 = *param_1 | uVar11;
    uVar1 = (*param_1 ^ uVar11) >> 1 & 0x7fff7fff;
    uVar8 = param_1[2] | uVar12;
    uVar7 = (param_1[2] ^ uVar12) >> 1 & 0x7fff7fff;
    param_1[2] = uVar8 - uVar7;
    param_1[3] = ((param_1[3] | uVar13) - ((param_1[3] ^ uVar13) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar8 < uVar7);
    *param_1 = uVar10 - uVar1;
    param_1[1] = ((param_1[1] | uVar9) - ((param_1[1] ^ uVar9) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar10 < uVar1);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar14 = puVar14 + 8;
    puVar15 = puVar16;
  } while (puVar16 != local_4c8 + 4);
  return;
}
