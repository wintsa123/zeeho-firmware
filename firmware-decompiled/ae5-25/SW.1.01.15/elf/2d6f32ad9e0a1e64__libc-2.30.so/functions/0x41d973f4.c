// 功能：实现 ssignal：处理相关业务逻辑；调用 coprocessor_movefromRt、sigaction，操作全局量 DAT_41e644f0，根据条件分支处理，包含循环遍历。
// 名称：ssignal
// 地址：0x41d973f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__sighandler_t ssignal(int __sig,__sighandler_t __handler)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  _union_1051 local_128;
  uint auStack_124 [31];
  uint local_a8 [3];
  _union_1051 local_9c [36];

  if ((0x3f < __sig - 1U || __handler == (__sighandler_t)0xffffffff) || (__sig - 0x20U < 2)) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return (__sighandler_t)0xffffffff;
  }
  puVar3 = local_a8 + 1;
  do {
    puVar3 = puVar3 + -1;
    *puVar3 = 0;
  } while (puVar3 != auStack_124);
  uVar4 = __sig - 1U >> 5;
  uVar5 = 1 << (__sig - 1U & 0x1f);
  uVar1 = *(uint *)(&DAT_41e644f0 + uVar4 * 4);
  auStack_124[uVar4] = uVar5 | auStack_124[uVar4];
  if ((uVar5 & uVar1) == 0) {
    local_a8[1] = 0x10000000;
  }
  else {
    local_a8[1] = 0;
  }
  local_128.sa_handler = __handler;
  iVar2 = sigaction(__sig,(sigaction *)&local_128,(sigaction *)local_9c);
  if (iVar2 < 0) {
    local_9c[0].sa_handler = (__sighandler_t)0xffffffff;
  }
  return local_9c[0].sa_handler;
}
