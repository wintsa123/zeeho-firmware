// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_003a2062
// 地址：0x3a2062
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a2062(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a200e(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}
