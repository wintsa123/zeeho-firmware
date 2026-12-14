// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a8394
// 地址：0x1a8394
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a8394(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_278 [72];
  undefined1 auStack_158 [16];
  uint local_148 [73];

  puVar5 = local_278 + 0x40;
  puVar2 = local_278 + 0x44;
  puVar3 = (uint *)(param_2 + param_3 * -2);
  do {
    uVar7 = *puVar3;
    uVar6 = puVar3[1];
    uVar1 = puVar3[2];
    uVar4 = puVar3[3];
    puVar3 = (uint *)((int)puVar3 + param_3);
    puVar2[-4] = uVar7;
    puVar2[-3] = uVar6;
    puVar2[-2] = uVar1;
    puVar2[-1] = uVar4;
    puVar2 = puVar2 + 4;
  } while (local_148 + 0x4c != puVar2);
  FUN_0018da40(local_278,auStack_158,0x10);
  puVar2 = puVar5;
  puVar3 = param_1;
  puVar8 = local_278;
  do {
    puVar9 = puVar8 + 4;
    uVar1 = (puVar2[0xc] | *puVar8) - ((puVar2[0xc] ^ *puVar8) >> 1 & 0x7f7f7f7f);
    uVar4 = (puVar2[0xd] | puVar8[1]) - ((puVar2[0xd] ^ puVar8[1]) >> 1 & 0x7f7f7f7f);
    *puVar3 = (*puVar3 | uVar1) - ((*puVar3 ^ uVar1) >> 1 & 0x7f7f7f7f);
    puVar3[1] = (uVar4 | puVar3[1]) - ((puVar3[1] ^ uVar4) >> 1 & 0x7f7f7f7f);
    puVar3 = (uint *)((int)puVar3 + param_3);
    puVar2 = puVar2 + 4;
    puVar8 = puVar9;
  } while (puVar5 != puVar9);
  param_1 = param_1 + 2;
  puVar2 = local_278;
  do {
    puVar3 = puVar5 + 4;
    uVar4 = (puVar5[0xe] | *(uint *)((int)puVar2 + 8)) -
            ((puVar5[0xe] ^ *(uint *)((int)puVar2 + 8)) >> 1 & 0x7f7f7f7f);
    uVar1 = (puVar5[0xf] | *(uint *)((int)puVar2 + 0xc)) -
            ((puVar5[0xf] ^ *(uint *)((int)puVar2 + 0xc)) >> 1 & 0x7f7f7f7f);
    *param_1 = (*param_1 | uVar4) - ((*param_1 ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar1 | param_1[1]) - ((param_1[1] ^ uVar1) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar2 = (uint *)((int)puVar2 + 0x10);
    puVar5 = puVar3;
  } while (local_148 + 0x34 != puVar3);
  return;
}
