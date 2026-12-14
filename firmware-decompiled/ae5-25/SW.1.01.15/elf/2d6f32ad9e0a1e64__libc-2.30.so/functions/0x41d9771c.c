// 功能：实现 sigwait：处理相关业务逻辑；调用 coprocessor_movefromRt、sigtimedwait，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigwait
// 地址：0x41d9771c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigwait(sigset_t *__set,int *__sig)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  siginfo_t local_98;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    iVar1 = sigtimedwait(__set,&local_98,(timespec *)0x0);
    if (-1 < iVar1) {
      *__sig = local_98.si_signo;
      return 0;
    }
  } while (*(int *)((undefined *)0x8 + iVar2) == 4);
  return *(int *)((undefined *)0x8 + iVar2);
}
