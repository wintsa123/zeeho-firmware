// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a0cc，根据条件分支处理，返回处理结果。
// 名称：FUN_0001a106
// 地址：0x1a106
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_0001a106(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0001a0cc();
  }
  return param_1;
}
