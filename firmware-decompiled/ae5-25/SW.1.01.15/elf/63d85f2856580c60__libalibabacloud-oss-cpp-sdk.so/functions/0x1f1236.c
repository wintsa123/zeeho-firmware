// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001f1340，返回处理结果。
// 名称：FUN_001f1236
// 地址：0x1f1236
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

byte FUN_001f1236(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;

  bVar1 = FUN_001f1340(param_1,param_2);
  return bVar1 ^ 1;
}
