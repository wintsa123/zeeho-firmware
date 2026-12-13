// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_00173e9e
// 地址：0x173e9e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00173e9e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_0017491e(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x18);
  FUN_00173e7e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_00173e66(param_1);
  *puVar1 = pvVar2;
  return;
}
