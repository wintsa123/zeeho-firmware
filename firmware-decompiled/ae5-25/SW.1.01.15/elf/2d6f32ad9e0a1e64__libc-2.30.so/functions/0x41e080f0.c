// 功能：实现 lsetxattr：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：lsetxattr
// 地址：0x41e080f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lsetxattr(char *__path,char *__name,void *__value,size_t __size,int __flags)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__path < (char *)0xfffff000) {
    return (int)__path;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__path;
  return -1;
}
