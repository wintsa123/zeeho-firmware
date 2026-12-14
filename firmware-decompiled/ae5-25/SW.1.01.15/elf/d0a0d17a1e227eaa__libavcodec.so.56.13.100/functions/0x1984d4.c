// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40、FUN_0018d9c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_001984d4
// 地址：0x1984d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001984d4(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  uint local_610 [128];
  undefined4 auStack_410 [4];
  undefined1 auStack_400 [16];
  undefined1 auStack_3f0 [304];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [656];

  puVar8 = auStack_400;
  puVar7 = (undefined4 *)(param_2 + param_3 * -2);
  do {
    uVar5 = *puVar7;
    uVar10 = puVar7[1];
    uVar9 = puVar7[2];
    uVar2 = puVar7[3];
    puVar7 = (undefined4 *)((int)puVar7 + param_3);
    *(undefined4 *)(puVar8 + -0x10) = uVar5;
    *(undefined4 *)(puVar8 + -0xc) = uVar10;
    *(undefined4 *)(puVar8 + -8) = uVar9;
    *(undefined4 *)(puVar8 + -4) = uVar2;
    puVar8 = puVar8 + 0x10;
  } while (auStack_2b0 != puVar8);
  puVar1 = local_610 + 0x40;
  FUN_0018da40(local_610,auStack_3f0,0x10);
  FUN_0018d9c0(puVar1,auStack_2c0,param_2,0x10,param_3);
  puVar3 = local_610;
  piVar13 = param_1;
  puVar11 = puVar1;
  do {
    puVar4 = puVar3 + 4;
    uVar12 = puVar3[1];
    uVar6 = puVar11[1];
    *piVar13 = (*puVar3 | *puVar11) - ((*puVar3 ^ *puVar11) >> 1 & 0x7f7f7f7f);
    piVar13[1] = (uVar12 | uVar6) - ((uVar12 ^ uVar6) >> 1 & 0x7f7f7f7f);
    piVar13 = (int *)((int)piVar13 + param_3);
    puVar3 = puVar4;
    puVar11 = puVar11 + 4;
  } while (puVar1 != puVar4);
  param_1 = param_1 + 2;
  puVar3 = local_610;
  puVar11 = puVar1;
  do {
    puVar4 = puVar3 + 4;
    uVar6 = puVar3[3];
    uVar12 = puVar11[3];
    *param_1 = (puVar3[2] | puVar11[2]) - ((puVar3[2] ^ puVar11[2]) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar6 | uVar12) - ((uVar6 ^ uVar12) >> 1 & 0x7f7f7f7f);
    param_1 = (int *)((int)param_1 + param_3);
    puVar3 = puVar4;
    puVar11 = puVar11 + 4;
  } while (puVar1 != puVar4);
  return;
}
