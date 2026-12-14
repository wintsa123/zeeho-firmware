// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003670c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000311bc
// 地址：0x311bc
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000311bc(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}
