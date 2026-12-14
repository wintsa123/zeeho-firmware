// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_001d3e4e
// 地址：0x1d3e4e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001d3e4e(int *param_1)

{
  *param_1 = (int)(param_1 + 1);
  param_1[6] = 0x14;
  param_1[7] = 0;
  return param_1;
}
