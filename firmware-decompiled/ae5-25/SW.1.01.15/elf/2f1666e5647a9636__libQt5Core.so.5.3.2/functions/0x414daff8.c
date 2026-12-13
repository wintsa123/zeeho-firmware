// 功能：功能未能确认；可见对 DataMemoryBarrier、qEnvironmentVariableIsEmpty 的调用。
// 名称：FUN_414daff8
// 地址：0x414daff8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_414daff8(void)

{
  byte bVar1;
  int iVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d1a8 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_4178d1a8), iVar2 != 0)) {
    bVar1 = qEnvironmentVariableIsEmpty("QT_FATAL_CRITICALS");
    DAT_4178d1ac = bVar1 ^ 1;
    __cxa_guard_release(&DAT_4178d1a8);
  }
  return DAT_4178d1ac;
}
