// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b4502、FUN_001b4dbe。
// 名称：FUN_001b4518
// 地址：0x1b4518
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b4518(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b4502(param_2);
  FUN_001b4dbe(param_1,uVar1);
  return;
}
