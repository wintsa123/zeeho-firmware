// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc74，操作全局量 DAT_000e4dc4，根据条件分支处理，返回处理结果。
// 名称：FUN_0006d39c
// 地址：0x6d39c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006d39c(int param_1)

{
  bool bVar1;

  if (DAT_000e4dc4 == 0) {
    if (param_1 == 0) {
      bVar1 = false;
    }
    else {
      DAT_000e4dc4 = FUN_0003fc74();
      bVar1 = DAT_000e4dc4 != 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
