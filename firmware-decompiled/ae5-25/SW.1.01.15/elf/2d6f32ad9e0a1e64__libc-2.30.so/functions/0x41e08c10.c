// 功能：功能未能确认；可见对 software_interrupt、coprocessor_movefromRt 的调用。
// 名称：klogctl
// 地址：0x41e08c10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int klogctl(int __type,char *__bufp,int __len)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__type < 0xfffff000) {
    return __type;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__type;
  return -1;
}
