// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00294a3a、FUN_0029fc88。
// 名称：FUN_00294a50
// 地址：0x294a50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_00294a50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00294a3a(param_2);
  FUN_0029fc88(param_1,uVar1);
  return;
}
