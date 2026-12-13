// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00174646
// 地址：0x174646
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00174646(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_001745d4(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_001721f0(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
