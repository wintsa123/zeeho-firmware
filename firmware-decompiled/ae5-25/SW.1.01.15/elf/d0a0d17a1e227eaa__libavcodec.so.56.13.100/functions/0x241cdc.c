// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xb80、0x7f8、0xffff。
// 名称：FUN_00241cdc
// 地址：0x241cdc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00241cdc(int param_1)

{
  uint uVar1;
  uint uVar2;
  short *psVar4;
  short *psVar3;
  short asStack_a0 [64];
  short asStack_20 [8];

  (**(code **)(param_1 + 0xb80))(asStack_a0);
  (**(code **)(param_1 + 0x7f8))(asStack_a0);
  uVar1 = 0;
  psVar3 = asStack_a0;
  do {
    psVar4 = psVar3 + 1;
    uVar2 = (uint)*psVar3;
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (uVar1 < (uVar2 & 0xffff)) {
      uVar1 = uVar2 & 0xffff;
    }
    psVar3 = psVar4;
  } while (asStack_20 != psVar4);
  return;
}
