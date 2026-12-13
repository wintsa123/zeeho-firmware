// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：epoll_wait
// 地址：0x41e0869c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int epoll_wait(int __epfd,epoll_event *__events,int __maxevents,int __timeout)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iVar4;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar3 + -0x4c0) == 0) {
    uVar1 = FUN_41d88d10(__epfd);
    if (0xfffff000 < uVar1) {
      iVar4 = -uVar1;
      uVar1 = 0xffffffff;
      *(int *)((undefined *)0x8 + iVar3) = iVar4;
    }
    return uVar1;
  }
  iVar4 = __timeout;
  uVar2 = FUN_41dc335c();
  uVar1 = FUN_41d88d10(__epfd,__events,__maxevents,__timeout,iVar4);
  if (0xfffff000 < uVar1) {
    iVar4 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar4;
  }
  FUN_41dc33cc(uVar2);
  return uVar1;
}
