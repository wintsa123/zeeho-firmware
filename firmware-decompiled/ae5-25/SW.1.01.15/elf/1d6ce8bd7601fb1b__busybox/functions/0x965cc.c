// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000965b0，读写参数对象字段，返回处理结果。
// 名称：FUN_000965cc
// 地址：0x965cc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000965cc(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = FUN_000965b0(0x8921,param_2,param_1);
  uVar2 = FUN_000965b0(0x8913,param_2 + 0x20,param_1);
  uVar3 = FUN_000965b0(0x8927,param_2 + 0x40,param_1);
  return uVar3 | uVar1 | uVar2;
}
