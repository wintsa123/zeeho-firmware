// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：pselect
// 地址：0x41e040ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pselect(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timespec *__timeout,
           __sigset_t *__sigmask)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar4 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10(__nfds,__readfds);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar4) = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_41dc335c();
  uVar2 = FUN_41d88d10(__nfds,__readfds,__writefds,__exceptfds);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar4) = iVar1;
  }
  FUN_41dc33cc(uVar3);
  return uVar2;
}
