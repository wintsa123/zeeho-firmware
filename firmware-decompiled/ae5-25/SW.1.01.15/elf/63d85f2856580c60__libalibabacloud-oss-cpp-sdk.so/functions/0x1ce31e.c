// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce370、FUN_001ce71e。
// 名称：FUN_001ce31e
// 地址：0x1ce31e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ce31e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001ce370(param_3);
  FUN_001ce71e(param_1,param_2,uVar1);
  return;
}
