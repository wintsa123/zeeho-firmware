// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xb80、0x7f8、0xffff。
// 名称：FUN_00242d18
// 地址：0x242d18
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242d18(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  short asStack_b0 [64];
  short asStack_30 [6];

  (**(code **)(param_1 + 0xb80))(asStack_b0);
  uVar7 = 0;
  (**(code **)(param_1 + 0x7f8))(asStack_b0);
  psVar5 = asStack_b0;
  do {
    psVar6 = psVar5 + 1;
    uVar1 = (uint)*psVar5;
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    if (uVar7 < (uVar1 & 0xffff)) {
      uVar7 = uVar1 & 0xffff;
    }
    psVar5 = psVar6;
  } while (asStack_30 != psVar6);
  (**(code **)(param_1 + 0xb80))(asStack_b0,param_2 + 8,param_3 + 8,param_4);
  (**(code **)(param_1 + 0x7f8))(asStack_b0);
  uVar1 = 0;
  psVar5 = asStack_b0;
  do {
    psVar6 = psVar5 + 1;
    uVar2 = (uint)*psVar5;
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (uVar1 < (uVar2 & 0xffff)) {
      uVar1 = uVar2 & 0xffff;
    }
    psVar5 = psVar6;
  } while (asStack_30 != psVar6);
  if (param_5 != 0x10) {
    return uVar7 + uVar1;
  }
  param_2 = param_2 + param_4 * 8;
  param_3 = param_3 + param_4 * 8;
  (**(code **)(param_1 + 0xb80))(asStack_b0,param_2,param_3,param_4);
  (**(code **)(param_1 + 0x7f8))(asStack_b0);
  uVar2 = 0;
  psVar5 = asStack_b0;
  do {
    psVar6 = psVar5 + 1;
    uVar3 = (uint)*psVar5;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if (uVar2 < (uVar3 & 0xffff)) {
      uVar2 = uVar3 & 0xffff;
    }
    psVar5 = psVar6;
  } while (asStack_30 != psVar6);
  (**(code **)(param_1 + 0xb80))(asStack_b0,param_2 + 8,param_3 + 8,param_4);
  (**(code **)(param_1 + 0x7f8))(asStack_b0);
  uVar3 = 0;
  psVar5 = asStack_b0;
  do {
    psVar6 = psVar5 + 1;
    uVar4 = (uint)*psVar5;
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if (uVar3 < (uVar4 & 0xffff)) {
      uVar3 = uVar4 & 0xffff;
    }
    psVar5 = psVar6;
  } while (asStack_30 != psVar6);
  return uVar3 + uVar7 + uVar1 + uVar2;
}
