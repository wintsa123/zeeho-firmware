// 功能：调用 sigtimedwait 并返回其结果。
// 名称：sigwaitinfo
// 地址：0x41d97cf4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int sigwaitinfo(sigset_t *__set,siginfo_t *__info)

{
  int iVar1;

  iVar1 = sigtimedwait(__set,__info,(timespec *)0x0);
  return iVar1;
}
