// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a3c72、FUN_001a3c90，返回处理结果。
// 名称：FUN_001a386c
// 地址：0x1a386c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a386c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001a3c72(param_2,1);
  FUN_001a3c90(param_1,param_2,uVar1);
  return param_1;
}
