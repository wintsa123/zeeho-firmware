// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037be8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032188
// 地址：0x32188
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00032188(int param_1)

{
  if (*(int *)(param_1 + 0xe0) == 0) {
    return;
  }
  FUN_00037be8();
  return;
}
