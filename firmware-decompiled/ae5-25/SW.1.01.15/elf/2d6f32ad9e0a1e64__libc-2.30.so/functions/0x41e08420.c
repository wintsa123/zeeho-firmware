// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：umount2
// 地址：0x41e08420
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int umount2(char *__special_file,int __flags)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__special_file < (char *)0xfffff000) {
    return (int)__special_file;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__special_file;
  return -1;
}
