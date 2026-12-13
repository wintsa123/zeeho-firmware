// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：clock_gettime
// 地址：0x41e10d70
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  uint uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__vdso_clock_gettime != __pointer_chk_guard) {
    uVar1 = (*(code *)(__vdso_clock_gettime ^ __pointer_chk_guard))();
    if (uVar1 < 0xfffff001) {
      return uVar1;
    }
    if (uVar1 != 0xffffffda) goto LAB_41e10dae;
  }
  uVar1 = FUN_41d88d10(__clock_id,__tp);
  if (uVar1 < 0xfffff001) {
    return uVar1;
  }
LAB_41e10dae:
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(uint *)((undefined *)0x8 + iVar2) = -uVar1;
  return -1;
}
