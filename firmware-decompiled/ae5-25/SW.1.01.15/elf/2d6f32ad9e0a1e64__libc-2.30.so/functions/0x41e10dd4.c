// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：clock_settime
// 地址：0x41e10dd4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int clock_settime(clockid_t __clock_id,timespec *__tp)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (999999999 < (uint)__tp->tv_nsec) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return -1;
  }
  uVar1 = FUN_41d88d10(__clock_id);
  if (0xfffff000 < uVar1) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -uVar1;
    uVar1 = 0xffffffff;
    *(int *)((undefined *)0x8 + iVar2) = iVar3;
  }
  return uVar1;
}
