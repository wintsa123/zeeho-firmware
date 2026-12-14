// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0640，返回处理结果。
// 名称：FUN_001afe20
// 地址：0x1afe20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001afe20(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_001b0640(param_1);
  return *puVar1;
}
