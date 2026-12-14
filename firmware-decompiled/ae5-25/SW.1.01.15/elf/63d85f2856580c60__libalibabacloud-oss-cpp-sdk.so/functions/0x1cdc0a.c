// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce344，返回处理结果。
// 名称：FUN_001cdc0a
// 地址：0x1cdc0a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

byte FUN_001cdc0a(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;

  bVar1 = FUN_001ce344(param_1,param_2);
  return bVar1 ^ 1;
}
