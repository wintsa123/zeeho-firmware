// 功能：实现 sigset：处理相关业务逻辑；调用 sigaddset、sigprocmask、sigaction，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sigset
// 地址：0x41d97ddc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__sighandler_t sigset(int __sig,__sighandler_t __disp)

{
  int iVar1;
  int *piVar2;
  ulong *__set;
  sigset_t sStack_230;
  ulong auStack_1b0 [32];
  _union_1051 local_130;
  int aiStack_12c [31];
  int local_b0 [3];
  _union_1051 local_a4 [35];

  __set = auStack_1b0;
  do {
    __set = __set + -1;
    *__set = 0;
  } while ((sigset_t *)__set != &sStack_230);
  iVar1 = sigaddset((sigset_t *)__set,__sig);
  if (-1 < iVar1) {
    if (__disp == (__sighandler_t)0x2) {
      iVar1 = sigprocmask(0,(sigset_t *)__set,(sigset_t *)auStack_1b0);
      if (-1 < iVar1) {
        if ((auStack_1b0[__sig - 1U >> 5] & 1 << (__sig - 1U & 0x1f)) != 0) {
          return (__sighandler_t)0x2;
        }
        iVar1 = sigaction(__sig,(sigaction *)0x0,(sigaction *)local_a4);
        if (-1 < iVar1) {
          return local_a4[0].sa_handler;
        }
      }
    }
    else {
      piVar2 = local_b0 + 1;
      do {
        piVar2 = piVar2 + -1;
        *piVar2 = 0;
      } while (piVar2 != aiStack_12c);
      local_b0[1] = 0;
      local_130.sa_handler = __disp;
      iVar1 = sigaction(__sig,(sigaction *)&local_130,(sigaction *)local_a4);
      if ((-1 < iVar1) && (iVar1 = sigprocmask(1,&sStack_230,(sigset_t *)auStack_1b0), -1 < iVar1))
      {
        if ((1 << (__sig - 1U & 0x1f) & auStack_1b0[__sig - 1U >> 5]) == 0) {
          return local_a4[0].sa_handler;
        }
        return (__sighandler_t)0x2;
      }
    }
  }
  return (__sighandler_t)0xffffffff;
}
