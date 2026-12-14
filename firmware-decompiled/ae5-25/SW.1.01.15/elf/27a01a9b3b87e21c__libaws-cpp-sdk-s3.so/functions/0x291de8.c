// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00291dd2、FUN_0029d63a。
// 名称：FUN_00291de8
// 地址：0x291de8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00291de8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00291dd2(param_2);
  FUN_0029d63a(param_1,uVar1);
  return;
}
