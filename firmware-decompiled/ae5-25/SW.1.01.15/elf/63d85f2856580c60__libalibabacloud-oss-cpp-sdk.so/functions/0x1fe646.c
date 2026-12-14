// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001fe698、FUN_001fe6ae。
// 名称：FUN_001fe646
// 地址：0x1fe646
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001fe646(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_001fe698(param_3);
  FUN_001fe6ae(param_1,param_2,uVar1);
  return;
}
