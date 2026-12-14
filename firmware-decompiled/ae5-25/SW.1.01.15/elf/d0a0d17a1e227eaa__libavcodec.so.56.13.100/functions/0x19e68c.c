// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019e68c
// 地址：0x19e68c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019e68c(uint *param_1,int param_2,undefined4 param_3)

{
  int extraout_r3;
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint auStack_120 [65];

  FUN_00173e28(auStack_120,param_2,0x10,param_3);
  puVar4 = (uint *)(param_2 + 1);
  puVar3 = param_1;
  puVar1 = auStack_120;
  do {
    puVar6 = puVar1 + 4;
    uVar5 = puVar1[1];
    uVar2 = (*puVar4 | *puVar1) - ((*puVar4 ^ *puVar1) >> 1 & 0x7f7f7f7f);
    *puVar3 = (*puVar3 | uVar2) - ((*puVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
    puVar1 = puVar4 + 1;
    puVar4 = (uint *)((int)puVar4 + extraout_r3);
    uVar2 = (*puVar1 | uVar5) - ((*puVar1 ^ uVar5) >> 1 & 0x7f7f7f7f);
    puVar3[1] = (uVar2 | puVar3[1]) - ((puVar3[1] ^ uVar2) >> 1 & 0x7f7f7f7f);
    puVar3 = (uint *)((int)puVar3 + extraout_r3);
    puVar1 = puVar6;
  } while (auStack_120 + 0x40 != puVar6);
  puVar1 = (uint *)(param_2 + 9);
  param_1 = param_1 + 2;
  puVar3 = auStack_120;
  do {
    puVar4 = puVar3 + 4;
    uVar5 = puVar3[3];
    uVar2 = (*puVar1 | puVar3[2]) - ((*puVar1 ^ puVar3[2]) >> 1 & 0x7f7f7f7f);
    *param_1 = (uVar2 | *param_1) - ((*param_1 ^ uVar2) >> 1 & 0x7f7f7f7f);
    puVar3 = puVar1 + 1;
    puVar1 = (uint *)((int)puVar1 + extraout_r3);
    uVar2 = (*puVar3 | uVar5) - ((*puVar3 ^ uVar5) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar2 | param_1[1]) - ((param_1[1] ^ uVar2) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + extraout_r3);
    puVar3 = puVar4;
  } while (auStack_120 + 0x40 != puVar4);
  return;
}
