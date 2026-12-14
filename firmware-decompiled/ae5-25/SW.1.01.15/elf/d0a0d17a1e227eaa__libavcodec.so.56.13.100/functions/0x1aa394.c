// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40、FUN_0018d9c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_001aa394
// 地址：0x1aa394
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001aa394(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint auStack_618 [128];
  undefined4 auStack_418 [4];
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [304];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [660];

  puVar7 = auStack_408;
  puVar5 = (undefined4 *)(param_2 + param_3 * -2);
  do {
    uVar3 = *puVar5;
    uVar10 = puVar5[1];
    uVar9 = puVar5[2];
    uVar2 = puVar5[3];
    puVar5 = (undefined4 *)((int)puVar5 + param_3);
    *(undefined4 *)(puVar7 + -0x10) = uVar3;
    *(undefined4 *)(puVar7 + -0xc) = uVar10;
    *(undefined4 *)(puVar7 + -8) = uVar9;
    *(undefined4 *)(puVar7 + -4) = uVar2;
    puVar7 = puVar7 + 0x10;
  } while (auStack_2b8 != puVar7);
  puVar1 = auStack_618 + 0x40;
  FUN_0018da40(auStack_618,auStack_3f8,0x10);
  FUN_0018d9c0(puVar1,auStack_2c8,param_2,0x10,param_3);
  puVar6 = param_1;
  puVar11 = puVar1;
  puVar12 = auStack_618;
  do {
    puVar13 = puVar12 + 4;
    uVar4 = (*puVar12 | *puVar11) - ((*puVar12 ^ *puVar11) >> 1 & 0x7f7f7f7f);
    uVar8 = (puVar12[1] | puVar11[1]) - ((puVar12[1] ^ puVar11[1]) >> 1 & 0x7f7f7f7f);
    *puVar6 = (*puVar6 | uVar4) - ((*puVar6 ^ uVar4) >> 1 & 0x7f7f7f7f);
    puVar6[1] = (puVar6[1] | uVar8) - ((puVar6[1] ^ uVar8) >> 1 & 0x7f7f7f7f);
    puVar6 = (uint *)((int)puVar6 + param_3);
    puVar11 = puVar11 + 4;
    puVar12 = puVar13;
  } while (puVar1 != puVar13);
  param_1 = param_1 + 2;
  puVar6 = auStack_618;
  puVar11 = puVar1;
  do {
    puVar12 = puVar6 + 4;
    uVar8 = (puVar6[2] | puVar11[2]) - ((puVar6[2] ^ puVar11[2]) >> 1 & 0x7f7f7f7f);
    uVar4 = (puVar6[3] | puVar11[3]) - ((puVar6[3] ^ puVar11[3]) >> 1 & 0x7f7f7f7f);
    *param_1 = (*param_1 | uVar8) - ((*param_1 ^ uVar8) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar4 | param_1[1]) - ((param_1[1] ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar6 = puVar12;
    puVar11 = puVar11 + 4;
  } while (puVar1 != puVar12);
  return;
}
