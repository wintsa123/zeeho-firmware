// 功能：实现 lutimes：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：lutimes
// 地址：0x41e05048
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lutimes(char *__file,timeval *__tvp)

{
  uint uVar1;
  __time_t *p_Var2;
  int iVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __time_t local_20;
  int local_1c;
  __time_t local_18;
  int local_14;

  p_Var2 = (__time_t *)(undefined1 *)0x0;
  if (__tvp != (timeval *)0x0) {
    if ((999999 < (uint)__tvp->tv_usec) || (999999 < (uint)__tvp[1].tv_usec)) {
      iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar4) = 0x16;
      return -1;
    }
    local_20 = __tvp->tv_sec;
    local_1c = __tvp->tv_usec * 1000;
    local_18 = __tvp[1].tv_sec;
    local_14 = __tvp[1].tv_usec * 1000;
    p_Var2 = &local_20;
  }
  uVar1 = FUN_41d88d10(0xffffff9c,__file,p_Var2,0x100);
  if (0xfffff000 < uVar1) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar4 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar3) = iVar4;
  }
  return uVar1;
}
