// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003670c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002636c
// 地址：0x2636c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0002636c(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    return;
  }
  FUN_0003670c();
  return;
}
