// 功能：实现 mount：初始化、分配或创建对象并建立所需关联；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：mount
// 地址：0x41e08c30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mount(char *__special_file,char *__dir,char *__fstype,ulong __rwflag,void *__data)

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
