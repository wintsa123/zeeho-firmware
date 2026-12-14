// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00296dd2、FUN_002a1bea。
// 名称：FUN_00296de8
// 地址：0x296de8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00296de8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00296dd2(param_2);
  FUN_002a1bea(param_1,uVar1);
  return;
}
