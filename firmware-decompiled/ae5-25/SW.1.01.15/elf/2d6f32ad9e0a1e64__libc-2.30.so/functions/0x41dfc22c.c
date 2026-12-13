// 功能：功能未能确认；可见对 sysconf 的调用。
// 名称：FUN_41dfc22c
// 地址：0x41dfc22c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dfc22c(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = sysconf(4);
  if (param_1 < 0) {
    return 0;
  }
  uVar2 = uVar1 >> 0x1f;
  if (param_1 < (int)uVar1) {
    uVar2 = 1;
  }
  return uVar2;
}
