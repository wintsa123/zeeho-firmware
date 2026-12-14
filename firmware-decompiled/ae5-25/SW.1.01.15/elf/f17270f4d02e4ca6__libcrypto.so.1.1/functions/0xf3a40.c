// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x110、0x120。
// 名称：FUN_000f3a40
// 地址：0xf3a40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3a40(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  uVar2 = 0;
  if (param_3 != 0) {
    param_3 = param_3 + -1;
    uVar2 = 0xffffffff;
  }
  puVar1 = (uint *)(param_2 + param_3 * 4);
  uVar3 = puVar1[0x10];
  uVar4 = puVar1[0x20];
  uVar5 = puVar1[0x30];
  uVar6 = puVar1[0x40];
  uVar7 = puVar1[0x50];
  uVar8 = puVar1[0x60];
  uVar9 = puVar1[0x70];
  *param_1 = *puVar1 & uVar2;
  param_1[1] = uVar3 & uVar2;
  param_1[2] = uVar4 & uVar2;
  param_1[3] = uVar5 & uVar2;
  param_1[4] = uVar6 & uVar2;
  param_1[5] = uVar7 & uVar2;
  param_1[6] = uVar8 & uVar2;
  param_1[7] = uVar9 & uVar2;
  uVar3 = puVar1[0x90];
  uVar4 = puVar1[0xa0];
  uVar5 = puVar1[0xb0];
  uVar6 = puVar1[0xc0];
  uVar7 = puVar1[0xd0];
  uVar8 = puVar1[0xe0];
  uVar9 = puVar1[0xf0];
  param_1[8] = puVar1[0x80] & uVar2;
  param_1[9] = uVar3 & uVar2;
  param_1[10] = uVar4 & uVar2;
  param_1[0xb] = uVar5 & uVar2;
  param_1[0xc] = uVar6 & uVar2;
  param_1[0xd] = uVar7 & uVar2;
  param_1[0xe] = uVar8 & uVar2;
  param_1[0xf] = uVar9 & uVar2;
  uVar3 = puVar1[0x110];
  uVar4 = puVar1[0x120];
  uVar5 = puVar1[0x130];
  uVar6 = puVar1[0x140];
  uVar7 = puVar1[0x150];
  uVar8 = puVar1[0x160];
  uVar9 = puVar1[0x170];
  param_1[0x10] = puVar1[0x100] & uVar2;
  param_1[0x11] = uVar3 & uVar2;
  param_1[0x12] = uVar4 & uVar2;
  param_1[0x13] = uVar5 & uVar2;
  param_1[0x14] = uVar6 & uVar2;
  param_1[0x15] = uVar7 & uVar2;
  param_1[0x16] = uVar8 & uVar2;
  param_1[0x17] = uVar9 & uVar2;
  return;
}
