// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00292e22、FUN_0029e44a。
// 名称：FUN_00292e38
// 地址：0x292e38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00292e38(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00292e22(param_2);
  FUN_0029e44a(param_1,uVar1);
  return;
}
