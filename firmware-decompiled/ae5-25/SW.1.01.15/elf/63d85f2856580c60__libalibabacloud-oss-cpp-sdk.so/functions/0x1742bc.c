// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001742bc
// 地址：0x1742bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001742bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_00174a0e(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(400);
  FUN_00171d5e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001742a4(param_1);
  *puVar1 = pvVar2;
  return;
}
