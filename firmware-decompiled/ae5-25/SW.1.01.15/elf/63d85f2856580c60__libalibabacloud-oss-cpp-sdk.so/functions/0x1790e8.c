// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001790d2、FUN_00179bda。
// 名称：FUN_001790e8
// 地址：0x1790e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001790e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001790d2(param_2);
  FUN_00179bda(param_1,uVar1);
  return;
}
