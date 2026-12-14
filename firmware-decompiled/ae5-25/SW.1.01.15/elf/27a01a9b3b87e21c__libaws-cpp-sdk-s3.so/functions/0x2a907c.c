// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a9be6、operator_new、FUN_002a905c、FUN_002a8fee。
// 名称：FUN_002a907c
// 地址：0x2a907c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a907c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_002a9be6(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x3f8);
  FUN_002a905c(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_002a8fee(param_1);
  *puVar1 = pvVar2;
  return;
}
