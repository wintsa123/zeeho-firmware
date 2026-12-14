// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470、FUN_001bcb1c，返回处理结果。
// 名称：FUN_001bc958
// 地址：0x1bc958
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bc958(undefined4 param_1,undefined4 param_2)

{
  FUN_001be470(param_1,0,0);
  FUN_001bcb1c(param_1,param_2);
  return param_1;
}
