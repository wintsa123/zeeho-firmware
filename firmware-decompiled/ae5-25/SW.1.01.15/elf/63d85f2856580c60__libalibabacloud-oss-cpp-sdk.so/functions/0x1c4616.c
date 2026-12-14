// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c5e2a、FUN_001c5e40。
// 名称：FUN_001c4616
// 地址：0x1c4616
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c4616(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001c5e2a(param_2);
  FUN_001c5e40(param_1,uVar1);
  return;
}
