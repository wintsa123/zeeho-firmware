// 功能：功能未能确认；可见对 sbrk 的调用。
// 名称：__default_morecore
// 地址：0x41dc8274
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * __default_morecore(intptr_t param_1)

{
  void *pvVar1;

  pvVar1 = sbrk(param_1);
  if (pvVar1 == (void *)0xffffffff) {
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}
