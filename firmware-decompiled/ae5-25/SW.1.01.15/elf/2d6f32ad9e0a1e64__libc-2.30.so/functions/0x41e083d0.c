// 功能：实现 clone：复制、移动或整理数据；调用 software_interrupt、umount2、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：clone
// 地址：0x41e083d0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int clone(__fn *__fn,void *__child_stack,int __flags,void *__arg,...)

{
  int *piVar1;
  char *__special_file;
  int iVar2;
  code *unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  if (__fn == (__fn *)0x0 || __child_stack == (void *)0x0) {
    __flags = -0x16;
  }
  else {
    *(void **)((int)__child_stack + -4) = __arg;
    *(undefined4 *)((int)__child_stack + -8) = __fn;
    software_interrupt(0);
    if (__flags == 0) {
      __special_file =
           (char *)(*unaff_r4)(unaff_r7,(undefined4 *)((int)__child_stack + -8),in_stack_00000000,
                               in_stack_00000004);
      software_interrupt(0);
      iVar2 = umount2(__special_file,0);
      return iVar2;
    }
    if (-1 < __flags) {
      return __flags;
    }
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__flags;
  return -1;
}
