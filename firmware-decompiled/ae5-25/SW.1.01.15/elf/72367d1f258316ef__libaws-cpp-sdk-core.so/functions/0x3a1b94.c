// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_003a1b94
// 地址：0x3a1b94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1b94(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_003a1b16(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_00392a42(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
