// 功能：内部函数：作为内部辅助例程执行数据处理；调用 PropertyClose，根据条件分支处理，返回处理结果。
// 名称：FUN_00023f8c
// 地址：0x23f8c
// 组件：as_server
// 反编译器：Ghidra 12.2

int * FUN_00023f8c(int *param_1)

{
  if (*param_1 != 0) {
    PropertyClose();
  }
  return param_1;
}
