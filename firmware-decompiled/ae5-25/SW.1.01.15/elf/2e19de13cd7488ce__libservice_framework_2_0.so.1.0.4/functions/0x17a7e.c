// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017a44，根据条件分支处理，返回处理结果。
// 名称：FUN_00017a7e
// 地址：0x17a7e
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_00017a7e(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00017a44();
  }
  return param_1;
}
