// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00297b6a、FUN_002a279c。
// 名称：FUN_00297b80
// 地址：0x297b80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00297b80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00297b6a(param_2);
  FUN_002a279c(param_1,uVar1);
  return;
}
