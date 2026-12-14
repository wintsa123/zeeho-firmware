// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a8b72、FUN_001a8b88，返回处理结果。
// 名称：FUN_001a85b2
// 地址：0x1a85b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a85b2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001a8b72(param_2);
  FUN_001a8b88(param_1,uVar1);
  return param_1;
}
