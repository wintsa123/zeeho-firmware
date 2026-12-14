// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001736e8、operator_new、FUN_00171f00、FUN_001743a0。
// 名称：FUN_0017434e
// 地址：0x17434e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0017434e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;

  uVar1 = FUN_001736e8(param_2);
  pvVar2 = operator_new(8);
  FUN_00171f00(pvVar2,uVar1);
  puVar3 = (undefined4 *)FUN_001743a0(param_1);
  *puVar3 = pvVar2;
  return;
}
