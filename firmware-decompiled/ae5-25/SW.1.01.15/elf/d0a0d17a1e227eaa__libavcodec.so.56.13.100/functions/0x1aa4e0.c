// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40、FUN_0018d9c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_001aa4e0
// 地址：0x1aa4e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001aa4e0(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  uint *puVar13;
  uint auStack_618 [128];
  undefined4 auStack_418 [4];
  undefined1 auStack_408 [16];
  undefined1 auStack_3f8 [304];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [660];

  puVar7 = auStack_408;
  puVar5 = (undefined4 *)(param_3 * -2 + 1 + param_2);
  do {
    uVar11 = *puVar5;
    uVar9 = puVar5[1];
    uVar3 = puVar5[2];
    uVar2 = puVar5[3];
    puVar5 = (undefined4 *)((int)puVar5 + param_3);
    *(undefined4 *)(puVar7 + -0x10) = uVar11;
    *(undefined4 *)(puVar7 + -0xc) = uVar9;
    *(undefined4 *)(puVar7 + -8) = uVar3;
    *(undefined4 *)(puVar7 + -4) = uVar2;
    puVar7 = puVar7 + 0x10;
  } while (auStack_2b8 != puVar7);
  puVar1 = auStack_618 + 0x40;
  FUN_0018da40(auStack_618,auStack_3f8);
  FUN_0018d9c0(puVar1,auStack_2c8,param_2,0x10,param_3);
  puVar4 = param_1;
  puVar10 = puVar1;
  puVar12 = auStack_618;
  do {
    puVar13 = puVar12 + 4;
    uVar6 = (*puVar12 | *puVar10) - ((*puVar12 ^ *puVar10) >> 1 & 0x7f7f7f7f);
    uVar8 = (puVar12[1] | puVar10[1]) - ((puVar12[1] ^ puVar10[1]) >> 1 & 0x7f7f7f7f);
    *puVar4 = (*puVar4 | uVar6) - ((*puVar4 ^ uVar6) >> 1 & 0x7f7f7f7f);
    puVar4[1] = (puVar4[1] | uVar8) - ((puVar4[1] ^ uVar8) >> 1 & 0x7f7f7f7f);
    puVar4 = (uint *)((int)puVar4 + param_3);
    puVar10 = puVar10 + 4;
    puVar12 = puVar13;
  } while (puVar1 != puVar13);
  param_1 = param_1 + 2;
  puVar4 = auStack_618;
  puVar10 = puVar1;
  do {
    puVar12 = puVar4 + 4;
    uVar8 = (puVar4[2] | puVar10[2]) - ((puVar4[2] ^ puVar10[2]) >> 1 & 0x7f7f7f7f);
    uVar6 = (puVar4[3] | puVar10[3]) - ((puVar4[3] ^ puVar10[3]) >> 1 & 0x7f7f7f7f);
    *param_1 = (*param_1 | uVar8) - ((*param_1 ^ uVar8) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar6 | param_1[1]) - ((param_1[1] ^ uVar6) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar4 = puVar12;
    puVar10 = puVar10 + 4;
  } while (puVar1 != puVar12);
  return;
}
