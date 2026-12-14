// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b5008、FUN_001b5020，返回处理结果。
// 名称：FUN_001b4a90
// 地址：0x1b4a90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b4a90(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001b5008(param_1);
  uVar1 = FUN_001b5020(uVar1);
  return uVar1;
}
