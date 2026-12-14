// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_001d42fc
// 地址：0x1d42fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001d42fc(int *param_1)

{
  *param_1 = (int)(param_1 + 1);
  param_1[0xb] = 10;
  param_1[0xc] = 0;
  return param_1;
}
