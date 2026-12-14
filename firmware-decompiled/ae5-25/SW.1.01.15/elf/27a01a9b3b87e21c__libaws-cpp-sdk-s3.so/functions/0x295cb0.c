// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00295c9a、FUN_002a0d18。
// 名称：FUN_00295cb0
// 地址：0x295cb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00295cb0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00295c9a(param_2);
  FUN_002a0d18(param_1,uVar1);
  return;
}
