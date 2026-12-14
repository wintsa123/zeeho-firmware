// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af252、operator_new、FUN_001ad004、FUN_001afd48。
// 名称：FUN_001afcf6
// 地址：0x1afcf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001afcf6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001af252(param_2);
  pvVar2 = operator_new(0x18);
  FUN_001ad004(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001afd48(param_1);
  *puVar3 = pvVar2;
  return;
}
