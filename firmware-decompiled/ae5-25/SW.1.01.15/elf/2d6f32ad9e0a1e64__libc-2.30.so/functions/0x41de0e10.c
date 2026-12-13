// 功能：功能未能确认；检查条件 param_2 != 1。
// 名称：timespec_get
// 地址：0x41de0e10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool timespec_get(undefined4 param_1,int param_2)

{
  uint uVar1;

  if (param_2 != 1) {
    return false;
  }
  if (__vdso_clock_gettime != __pointer_chk_guard) {
    uVar1 = (*(code *)(__vdso_clock_gettime ^ __pointer_chk_guard))(0,param_1);
    if (uVar1 != 0xffffffda) {
      return uVar1 < 0xfffff001;
    }
  }
  uVar1 = FUN_41d88d10(0,param_1);
  return uVar1 < 0xfffff001;
}
