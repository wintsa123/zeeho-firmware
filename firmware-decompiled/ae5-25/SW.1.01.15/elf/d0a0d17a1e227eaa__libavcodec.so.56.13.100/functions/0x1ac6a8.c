// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001895bc，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ac6a8
// 地址：0x1ac6a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ac6a8(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint local_4c8 [128];
  uint local_2c8 [16];
  undefined1 auStack_288 [32];
  uint local_268 [144];
  uint uStack_28;

  puVar3 = (uint *)(param_2 + param_3 * -2);
  puVar1 = local_2c8;
  do {
    uVar4 = puVar3[1];
    uVar6 = puVar3[2];
    *puVar1 = *puVar3;
    puVar1[1] = uVar4;
    uVar4 = puVar3[3];
    uVar5 = puVar3[4];
    puVar1[2] = uVar6;
    puVar1[3] = uVar4;
    puVar1[4] = uVar5;
    uVar5 = puVar3[5];
    uVar4 = puVar3[6];
    puVar1[7] = puVar3[7];
    puVar1[5] = uVar5;
    puVar1[6] = uVar4;
    puVar1 = puVar1 + 8;
    puVar3 = (uint *)((int)puVar3 + param_3);
  } while (puVar1 != &uStack_28);
  FUN_001895bc(local_4c8,auStack_288,0x20);
  puVar1 = local_4c8;
  puVar3 = local_268;
  piVar13 = param_1;
  do {
    uVar5 = *puVar3;
    puVar2 = puVar1 + 8;
    uVar7 = *puVar1;
    uVar6 = puVar3[1];
    uVar8 = uVar7 | uVar5;
    uVar9 = puVar1[1];
    uVar12 = puVar1[3];
    uVar11 = puVar3[3];
    uVar10 = puVar3[2] | puVar1[2];
    uVar4 = (puVar3[2] ^ puVar1[2]) >> 1 & 0x7fff7fff;
    piVar13[2] = uVar10 - uVar4;
    piVar13[3] = ((uVar11 | uVar12) - ((uVar11 ^ uVar12) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar10 < uVar4);
    uVar4 = (uVar5 ^ uVar7) >> 1 & 0x7fff7fff;
    *piVar13 = uVar8 - uVar4;
    piVar13[1] = ((uVar9 | uVar6) - ((uVar6 ^ uVar9) >> 1 & 0x7fff7fff)) - (uint)(uVar8 < uVar4);
    piVar13 = (int *)((int)piVar13 + param_3);
    puVar1 = puVar2;
    puVar3 = puVar3 + 8;
  } while (puVar2 != local_2c8);
  param_1 = param_1 + 4;
  puVar1 = local_268 + 4;
  puVar3 = local_4c8 + 6;
  do {
    puVar2 = puVar1 + 8;
    uVar8 = puVar1[1];
    uVar10 = puVar1[3];
    uVar6 = puVar3[-2] | *puVar1;
    uVar7 = puVar3[-1];
    uVar11 = puVar3[1];
    uVar4 = (*puVar1 ^ puVar3[-2]) >> 1 & 0x7fff7fff;
    uVar9 = puVar1[2] | *puVar3;
    uVar5 = (puVar1[2] ^ *puVar3) >> 1 & 0x7fff7fff;
    param_1[2] = uVar9 - uVar5;
    param_1[3] = ((uVar10 | uVar11) - ((uVar10 ^ uVar11) >> 1 & 0x7fff7fff)) - (uint)(uVar9 < uVar5)
    ;
    *param_1 = uVar6 - uVar4;
    param_1[1] = ((uVar7 | uVar8) - ((uVar8 ^ uVar7) >> 1 & 0x7fff7fff)) - (uint)(uVar6 < uVar4);
    param_1 = (int *)((int)param_1 + param_3);
    puVar1 = puVar2;
    puVar3 = puVar3 + 8;
  } while (puVar2 != local_268 + 0x84);
  return;
}
