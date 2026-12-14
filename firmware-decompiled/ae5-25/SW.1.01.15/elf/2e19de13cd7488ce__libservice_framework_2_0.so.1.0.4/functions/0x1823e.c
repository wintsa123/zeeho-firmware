// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000181cc，根据条件分支处理，返回处理结果。
// 名称：FUN_0001823e
// 地址：0x1823e
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_0001823e(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000181cc();
  }
  return param_1;
}
