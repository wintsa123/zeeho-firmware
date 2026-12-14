// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b08a8、operator_new、FUN_001b0514、FUN_001b04fc。
// 名称：FUN_001b0534
// 地址：0x1b0534
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b0534(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001b08a8(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(8);
  FUN_001b0514(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001b04fc(param_1);
  *puVar1 = pvVar2;
  return;
}
