// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：mremap
// 地址：0x41e08c50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * mremap(void *__addr,size_t __old_len,size_t __new_len,int __flags,...)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__addr < (void *)0xfffff000) {
    return __addr;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__addr;
  return (void *)0xffffffff;
}
