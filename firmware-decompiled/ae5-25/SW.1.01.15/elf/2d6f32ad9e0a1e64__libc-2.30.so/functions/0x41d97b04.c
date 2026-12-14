// 功能：实现 sysv_signal：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、sigaction，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sysv_signal
// 地址：0x41d97b04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__sighandler_t sysv_signal(int __sig,__sighandler_t __handler)

{
  int iVar1;
  int *piVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  _union_1051 local_128;
  int aiStack_124 [31];
  int local_a8 [3];
  _union_1051 local_9c [36];

  if (0x3f < __sig - 1U || __handler == (__sighandler_t)0xffffffff) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return (__sighandler_t)0xffffffff;
  }
  piVar2 = local_a8 + 1;
  do {
    piVar2 = piVar2 + -1;
    *piVar2 = 0;
  } while (piVar2 != aiStack_124);
  local_a8[1] = 0xe0000000;
  local_128.sa_handler = __handler;
  iVar1 = sigaction(__sig,(sigaction *)&local_128,(sigaction *)local_9c);
  if (iVar1 < 0) {
    local_9c[0].sa_handler = (__sighandler_t)0xffffffff;
  }
  return local_9c[0].sa_handler;
}
