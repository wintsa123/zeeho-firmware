// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：core_sysdep_malloc
// 地址：0x1a4b0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * core_sysdep_malloc(size_t param_1)

{
  void *pvVar1;

  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
    FUN_0001a44a("sysdep malloc failed \n");
  }
  return pvVar1;
}
