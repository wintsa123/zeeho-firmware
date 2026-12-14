// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001791c0、FUN_00172192，返回处理结果。
// 名称：FUN_001791d6
// 地址：0x1791d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001791d6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001791c0(param_3);
  FUN_00172192(param_1,uVar1);
  return param_1;
}
