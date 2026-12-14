// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173e28，包含循环遍历，读写参数对象字段。
// 名称：FUN_0019b0bc
// 地址：0x19b0bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019b0bc(uint *param_1,uint *param_2,undefined4 param_3)

{
  int extraout_r3;
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint auStack_120 [65];

  FUN_00173e28(auStack_120,param_2,0x10,param_3);
  puVar2 = param_1;
  puVar3 = param_2;
  puVar5 = auStack_120;
  do {
    puVar6 = puVar5 + 4;
    uVar4 = puVar5[1];
    uVar1 = (*puVar3 | *puVar5) - ((*puVar3 ^ *puVar5) >> 1 & 0x7f7f7f7f);
    *puVar2 = (*puVar2 | uVar1) - ((*puVar2 ^ uVar1) >> 1 & 0x7f7f7f7f);
    puVar5 = puVar3 + 1;
    puVar3 = (uint *)((int)puVar3 + extraout_r3);
    uVar1 = (*puVar5 | uVar4) - ((*puVar5 ^ uVar4) >> 1 & 0x7f7f7f7f);
    puVar2[1] = (uVar1 | puVar2[1]) - ((puVar2[1] ^ uVar1) >> 1 & 0x7f7f7f7f);
    puVar2 = (uint *)((int)puVar2 + extraout_r3);
    puVar5 = puVar6;
  } while (auStack_120 + 0x40 != puVar6);
  param_2 = param_2 + 2;
  param_1 = param_1 + 2;
  puVar2 = auStack_120;
  do {
    puVar3 = puVar2 + 4;
    uVar4 = puVar2[3];
    uVar1 = (*param_2 | puVar2[2]) - ((*param_2 ^ puVar2[2]) >> 1 & 0x7f7f7f7f);
    *param_1 = (uVar1 | *param_1) - ((*param_1 ^ uVar1) >> 1 & 0x7f7f7f7f);
    puVar2 = param_2 + 1;
    param_2 = (uint *)((int)param_2 + extraout_r3);
    uVar1 = (*puVar2 | uVar4) - ((*puVar2 ^ uVar4) >> 1 & 0x7f7f7f7f);
    param_1[1] = (uVar1 | param_1[1]) - ((param_1[1] ^ uVar1) >> 1 & 0x7f7f7f7f);
    param_1 = (uint *)((int)param_1 + extraout_r3);
    puVar2 = puVar3;
  } while (auStack_120 + 0x40 != puVar3);
  return;
}
