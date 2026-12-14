// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00296c02、FUN_002a1a5a。
// 名称：FUN_00296c18
// 地址：0x296c18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00296c18(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00296c02(param_2);
  FUN_002a1a5a(param_1,uVar1);
  return;
}
