// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_001a7c6c
// 地址：0x1a7c6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a7c6c(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_001a7c14(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}
