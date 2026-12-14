// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b43ac、FUN_001b43c2，返回处理结果。
// 名称：FUN_001b3b0e
// 地址：0x1b3b0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b3b0e(undefined4 param_1,undefined4 param_2)

{
  FUN_001b43ac(param_2);
  FUN_001b43c2(param_1);
  return param_1;
}
