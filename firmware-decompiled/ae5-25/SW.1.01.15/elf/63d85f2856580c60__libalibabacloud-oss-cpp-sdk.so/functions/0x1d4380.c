// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d4380
// 地址：0x1d4380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001d4380(int *param_1)

{
  if (((int *)*param_1 != param_1 + 1) && (*param_1 != 0)) {
    operator_delete__((void *)*param_1);
  }
  return param_1;
}
