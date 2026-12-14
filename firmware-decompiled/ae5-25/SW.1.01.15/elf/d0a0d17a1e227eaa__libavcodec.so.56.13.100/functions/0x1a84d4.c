// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018da40，包含循环遍历，读写参数对象字段。
// 名称：FUN_001a84d4
// 地址：0x1a84d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001a84d4(uint *param_1,int param_2,int param_3)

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
  uint local_278 [149];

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
  } while (local_278 + 0x98 != puVar2);
  FUN_0018da40(local_278,local_278 + 0x48,0x10);
  puVar2 = puVar5;
  puVar3 = param_1;
  puVar8 = local_278;
  do {
    puVar9 = puVar8 + 4;
    uVar1 = (puVar2[8] | *puVar8) - ((puVar2[8] ^ *puVar8) >> 1 & 0x7f7f7f7f);
    uVar4 = (puVar2[9] | puVar8[1]) - ((puVar2[9] ^ puVar8[1]) >> 1 & 0x7f7f7f7f);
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
    uVar4 = (puVar5[10] | *(uint *)((int)puVar2 + 8)) -
            ((puVar5[10] ^ *(uint *)((int)puVar2 + 8)) >> 1 & 0x7f7f7f7f);
    uVar1 = (puVar5[0xb] | *(uint *)((int)puVar2 + 0xc)) -
            ((puVar5[0xb] ^ *(uint *)((int)puVar2 + 0xc)) >> 1 & 0x7f7f7f7f);
    *param_1 = (*param_1 | uVar4) - ((*param_1 ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar1 | param_1[1]) - ((param_1[1] ^ uVar1) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar2 = (uint *)((int)puVar2 + 0x10);
    puVar5 = puVar3;
  } while (local_278 + 0x80 != puVar3);
  return;
}
