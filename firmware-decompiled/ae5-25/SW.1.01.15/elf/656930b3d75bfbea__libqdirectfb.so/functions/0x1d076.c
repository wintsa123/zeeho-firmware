// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001db2e、operator_delete，根据条件分支处理。
// 名称：FUN_0001d076
// 地址：0x1d076
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001d076(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001db2e(param_2);
  operator_delete(param_2);
  return;
}
