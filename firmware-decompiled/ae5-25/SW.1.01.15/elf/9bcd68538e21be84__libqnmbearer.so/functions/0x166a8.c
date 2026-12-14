// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001668e、operator_delete，根据条件分支处理。
// 名称：FUN_000166a8
// 地址：0x166a8
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_000166a8(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001668e();
  operator_delete(param_1);
  return;
}
