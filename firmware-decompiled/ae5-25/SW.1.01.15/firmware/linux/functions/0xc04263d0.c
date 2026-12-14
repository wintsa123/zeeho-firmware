// 功能：分配信号队列节点：调用 __sigqueue_alloc 为当前进程分配 sigqueue 缓存项，用于排队实时信号或附带 siginfo 的信号。
// 名称：sigqueue_alloc
// 地址：0xc04263d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sigqueue_alloc(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  iVar1 = __sigqueue_alloc(0xffffffff,*(undefined4 *)(((uint)&uStack_8 & 0xffffe000) + 0xc),
                           0x24000c0,0);
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
  }
  return;
}
