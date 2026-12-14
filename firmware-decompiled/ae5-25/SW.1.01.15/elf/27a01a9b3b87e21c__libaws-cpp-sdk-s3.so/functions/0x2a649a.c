// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0029c69a、operator_new、FUN_00290bfe、FUN_002a650e。
// 名称：FUN_002a649a
// 地址：0x2a649a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a649a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_0029c69a(param_2);
  pvVar2 = operator_new(0x460);
  FUN_00290bfe(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_002a650e(param_1);
  *puVar3 = pvVar2;
  return;
}
