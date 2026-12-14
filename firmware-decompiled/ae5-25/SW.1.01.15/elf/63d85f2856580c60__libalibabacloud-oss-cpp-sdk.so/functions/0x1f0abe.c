// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001f0cda、FUN_001f0d34。
// 名称：FUN_001f0abe
// 地址：0x1f0abe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001f0abe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001f0cda(param_3);
  FUN_001f0d34(param_1,param_2,uVar1);
  return;
}
