// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d39c、FUN_0006d3ec、FUN_0003ffa8，操作全局量 DAT_000e4dc4，根据条件分支处理。
// 名称：FUN_0006d460
// 地址：0x6d460
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006d460(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0006d39c(1);
  if (iVar1 != 0) {
    iVar1 = FUN_0006d3ec(param_1);
    if (iVar1 != 0) {
      FUN_0003ffa8(DAT_000e4dc4,iVar1);
    }
  }
  return;
}
