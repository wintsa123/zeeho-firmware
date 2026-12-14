// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0890，返回处理结果。
// 名称：FUN_001b04e2
// 地址：0x1b04e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b04e2(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_001b0890(param_1);
  return *puVar1;
}
