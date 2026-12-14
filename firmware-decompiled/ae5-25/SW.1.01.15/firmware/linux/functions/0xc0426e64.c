// 功能：实现 rt_sigprocmask：按 how 计算新的阻塞掩码，调用 __set_current_blocked 应用，并按需把旧掩码回写用户态。
// 名称：sigprocmask
// 地址：0xc0426e64
// 组件：Linux
// 反编译器：Ghidra 12.2

int sigprocmask(int __how,sigset_t *__set,sigset_t *__oset)

{
  ulong uVar1;
  int iVar2;
  ulong uStack_18;
  ulong uStack_14;

  iVar2 = *(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc);
  if (__oset != (sigset_t *)0x0) {
    uVar1 = *(ulong *)(iVar2 + 0x344);
    __oset->__val[0] = *(ulong *)(iVar2 + 0x340);
    __oset->__val[1] = uVar1;
  }
  if (__how == 1) {
    uStack_14 = *(uint *)(iVar2 + 0x344) & ~__set->__val[1];
    uStack_18 = *(uint *)(iVar2 + 0x340) & ~__set->__val[0];
  }
  else if (__how == 2) {
    uStack_18 = __set->__val[0];
    uStack_14 = __set->__val[1];
  }
  else {
    if (__how != 0) {
      return -0x16;
    }
    uStack_14 = *(uint *)(iVar2 + 0x344) | __set->__val[1];
    uStack_18 = *(uint *)(iVar2 + 0x340) | __set->__val[0];
  }
  __set_current_blocked(&uStack_18);
  return 0;
}
