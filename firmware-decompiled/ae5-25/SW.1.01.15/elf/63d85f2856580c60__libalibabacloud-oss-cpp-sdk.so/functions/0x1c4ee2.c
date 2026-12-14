// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d74、FUN_001c6d36、FUN_001c4320，返回处理结果。
// 名称：FUN_001c4ee2
// 地址：0x1c4ee2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c4ee2(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c6d74(param_1);
  FUN_001c6d36(param_1,uVar1);
  FUN_001c4320(param_1);
  return param_1;
}
