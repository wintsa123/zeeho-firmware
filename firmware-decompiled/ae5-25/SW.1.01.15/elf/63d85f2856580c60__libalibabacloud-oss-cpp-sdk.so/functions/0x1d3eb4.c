// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d44e8，读写参数对象字段。
// 名称：FUN_001d3eb4
// 地址：0x1d3eb4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d3eb4(int *param_1,undefined4 param_2)

{
  FUN_001d44e8(param_1,param_1[0xc] + 1);
  *(undefined4 *)(param_1[0xc] * 4 + *param_1) = param_2;
  param_1[0xc] = param_1[0xc] + 1;
  return;
}
