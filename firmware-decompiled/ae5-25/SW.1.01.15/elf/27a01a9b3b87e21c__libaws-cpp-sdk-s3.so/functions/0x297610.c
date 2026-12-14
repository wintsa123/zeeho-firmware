// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002975fa、FUN_002a22ec。
// 名称：FUN_00297610
// 地址：0x297610
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00297610(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002975fa(param_2);
  FUN_002a22ec(param_1,uVar1);
  return;
}
