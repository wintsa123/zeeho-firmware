// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_002a65d8
// 地址：0x2a65d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a65d8(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = (undefined4 *)FUN_002a650e(param_1);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != (void *)0x0) {
    FUN_0028b9f4(pvVar2);
    operator_delete(pvVar2);
  }
  return;
}
