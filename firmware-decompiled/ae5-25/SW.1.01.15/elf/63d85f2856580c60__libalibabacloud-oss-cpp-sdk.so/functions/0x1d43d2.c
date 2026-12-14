// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_001d43d2
// 地址：0x1d43d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d43d2(int *param_1)

{
  param_1[0xc] = param_1[0xc] + -1;
  return *(undefined4 *)(param_1[0xc] * 4 + *param_1);
}
