// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b4168、FUN_001b417e，返回处理结果。
// 名称：FUN_001b399a
// 地址：0x1b399a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b399a(undefined4 param_1,undefined4 param_2)

{
  FUN_001b4168(param_2);
  FUN_001b417e(param_1);
  return param_1;
}
