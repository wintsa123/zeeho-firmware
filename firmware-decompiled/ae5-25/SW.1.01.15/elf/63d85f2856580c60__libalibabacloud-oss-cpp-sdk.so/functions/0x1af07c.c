// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af066、FUN_001afb50。
// 名称：FUN_001af07c
// 地址：0x1af07c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001af07c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001af066(param_2);
  FUN_001afb50(param_1,uVar1);
  return;
}
