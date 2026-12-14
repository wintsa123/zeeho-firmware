// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00227cb8、FUN_00227cce、FUN_00227cee。
// 名称：FUN_00227c8e
// 地址：0x227c8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00227c8e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00227cb8(param_1);
  uVar1 = FUN_00227cce(uVar1);
  FUN_00227cee(uVar1);
  return;
}
