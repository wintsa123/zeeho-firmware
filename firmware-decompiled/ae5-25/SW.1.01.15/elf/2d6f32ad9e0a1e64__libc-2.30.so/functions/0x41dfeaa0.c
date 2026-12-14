// 功能：实现 linkat：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：linkat
// 地址：0x41dfeaa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int linkat(int __fromfd,char *__from,int __tofd,char *__to,int __flags)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__fromfd < 0xfffff000) {
    return __fromfd;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__fromfd;
  return -1;
}
