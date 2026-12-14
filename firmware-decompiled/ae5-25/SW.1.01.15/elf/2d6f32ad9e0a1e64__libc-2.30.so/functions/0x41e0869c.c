// 功能：实现 epoll_wait：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
