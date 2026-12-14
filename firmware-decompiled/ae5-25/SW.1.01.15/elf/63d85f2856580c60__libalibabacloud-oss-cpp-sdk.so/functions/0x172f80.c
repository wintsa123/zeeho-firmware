// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173c6c、FUN_001705c8，返回处理结果。
// 名称：FUN_00172f80
// 地址：0x172f80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00172f80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00173c6c(param_2);
  FUN_001705c8(param_1,uVar1);
  return param_1;
}
