// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_001b0454
// 地址：0x1b0454
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b0454(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_001b03e2(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_001ae788(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
