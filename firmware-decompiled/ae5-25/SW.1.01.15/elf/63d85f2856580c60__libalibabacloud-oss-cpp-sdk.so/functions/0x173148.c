// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173132、FUN_00173e14。
// 名称：FUN_00173148
// 地址：0x173148
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173148(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00173132(param_2);
  FUN_00173e14(param_1,uVar1);
  return;
}
