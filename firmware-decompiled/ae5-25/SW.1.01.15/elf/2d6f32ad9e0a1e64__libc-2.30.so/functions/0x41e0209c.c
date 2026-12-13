// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：ppoll
// 地址：0x41e0209c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ppoll(pollfd *__fds,nfds_t __nfds,timespec *__timeout,__sigset_t *__ss)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  __time_t *p_Var4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __time_t local_20;
  long lStack_1c;

  p_Var4 = (__time_t *)0x0;
  if (__timeout != (timespec *)0x0) {
    local_20 = __timeout->tv_sec;
    lStack_1c = __timeout->tv_nsec;
    p_Var4 = &local_20;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar5 + -0x4c0) == 0) {
    uVar2 = FUN_41d88d10(__fds,__nfds);
    if (0xfffff000 < uVar2) {
      iVar1 = -uVar2;
      uVar2 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar5) = iVar1;
    }
    return uVar2;
  }
  uVar3 = FUN_41dc335c();
  uVar2 = FUN_41d88d10(__fds,__nfds,p_Var4,__ss);
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar5) = iVar1;
  }
  FUN_41dc33cc(uVar3);
  return uVar2;
}
