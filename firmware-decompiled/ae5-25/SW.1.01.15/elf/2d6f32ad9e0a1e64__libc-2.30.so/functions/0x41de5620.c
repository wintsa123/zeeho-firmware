// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：getresuid
// 地址：0x41de5620
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getresuid(__uid_t *__ruid,__uid_t *__euid,__uid_t *__suid)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__ruid < (__uid_t *)0xfffff000) {
    return (int)__ruid;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__ruid;
  return -1;
}
