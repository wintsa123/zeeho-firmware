// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：remap_file_pages
// 地址：0x41e06370
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int remap_file_pages(void *__start,size_t __size,int __prot,size_t __pgoff,int __flags)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__start < (void *)0xfffff000) {
    return (int)__start;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__start;
  return -1;
}
