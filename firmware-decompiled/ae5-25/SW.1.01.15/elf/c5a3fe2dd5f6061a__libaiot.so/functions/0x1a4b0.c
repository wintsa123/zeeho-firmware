// 功能：实现 core_sysdep_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc、FUN_0001a44a，使用字符串 "sysdep malloc failed "，根据条件分支处理，返回处理结果。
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
