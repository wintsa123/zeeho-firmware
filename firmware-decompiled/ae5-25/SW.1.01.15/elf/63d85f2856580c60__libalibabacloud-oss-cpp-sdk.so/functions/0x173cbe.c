// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001748be、operator_new、FUN_00173c9e、FUN_00173c86。
// 名称：FUN_00173cbe
// 地址：0x173cbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173cbe(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001748be(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(8);
  FUN_00173c9e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_00173c86(param_1);
  *puVar1 = pvVar2;
  return;
}
