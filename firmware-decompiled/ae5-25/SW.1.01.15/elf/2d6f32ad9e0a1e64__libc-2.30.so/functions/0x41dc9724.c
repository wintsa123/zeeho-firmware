// 功能：功能未能确认；可见对 CARRY4、__libc_alloc_buffer_create_failure 的调用。
// 名称：__libc_alloc_buffer_allocate
// 地址：0x41dc9724
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * __libc_alloc_buffer_allocate(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  void *pvVar1;

  pvVar1 = malloc(param_2);
  *param_3 = pvVar1;
  if (pvVar1 == (void *)0x0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    if (CARRY4(param_2,(uint)pvVar1)) {
      __libc_alloc_buffer_create_failure(pvVar1,param_2);
    }
    *param_1 = pvVar1;
    param_1[1] = param_2 + (int)pvVar1;
  }
  return param_1;
}
