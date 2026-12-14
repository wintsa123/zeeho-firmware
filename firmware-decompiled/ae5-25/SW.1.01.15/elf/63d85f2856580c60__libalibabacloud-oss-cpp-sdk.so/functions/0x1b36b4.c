// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3ce2、FUN_001b3cf8，返回处理结果。
// 名称：FUN_001b36b4
// 地址：0x1b36b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b36b4(undefined4 param_1,undefined4 param_2)

{
  FUN_001b3ce2(param_2);
  FUN_001b3cf8(param_1);
  return param_1;
}
