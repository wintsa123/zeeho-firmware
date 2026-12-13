// 功能：功能未能确认；可见调用方 GOMP_task。
// 名称：FUN_00019d80
// 地址：0x19d80
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019d80(size_t param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("Out of memory allocating %lu bytes",param_1);
  }
  return;
}
