// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b0658、operator_new、FUN_001adc78、FUN_001afe3a。
// 名称：FUN_001afe52
// 地址：0x1afe52
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001afe52(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001b0658(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x168);
  FUN_001adc78(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001afe3a(param_1);
  *puVar1 = pvVar2;
  return;
}
