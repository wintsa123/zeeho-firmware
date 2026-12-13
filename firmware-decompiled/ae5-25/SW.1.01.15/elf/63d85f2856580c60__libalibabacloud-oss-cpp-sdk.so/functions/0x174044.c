// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_00174044
// 地址：0x174044
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00174044(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_0017497e(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x168);
  FUN_0017173e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_0017402c(param_1);
  *puVar1 = pvVar2;
  return;
}
