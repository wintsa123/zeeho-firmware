// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00297f0a、FUN_002a2abc。
// 名称：FUN_00297f20
// 地址：0x297f20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00297f20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00297f0a(param_2);
  FUN_002a2abc(param_1,uVar1);
  return;
}
