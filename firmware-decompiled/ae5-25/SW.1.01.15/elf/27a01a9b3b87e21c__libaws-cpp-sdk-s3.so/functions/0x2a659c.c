// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a9956、operator_new、FUN_002a657c、FUN_002a650e。
// 名称：FUN_002a659c
// 地址：0x2a659c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a659c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_002a9956(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x460);
  FUN_002a657c(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_002a650e(param_1);
  *puVar1 = pvVar2;
  return;
}
