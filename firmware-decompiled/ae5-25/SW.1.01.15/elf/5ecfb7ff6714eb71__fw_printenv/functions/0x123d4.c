// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001231c，返回处理结果。
// 名称：FUN_000123d4
// 地址：0x123d4
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

uint FUN_000123d4(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_0001231c(~param_1);
  return ~uVar1;
}
