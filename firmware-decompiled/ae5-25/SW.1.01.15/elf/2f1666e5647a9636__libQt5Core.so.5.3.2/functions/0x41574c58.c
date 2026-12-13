// 功能：功能未能确认；可见对 DataMemoryBarrier、qEnvironmentVariableIsSet 的调用。
// 名称：FUN_41574c58
// 地址：0x41574c58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_41574c58(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_4178d6d4 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_4178d6d4), iVar1 != 0)) {
    DAT_4178d6d8 = qEnvironmentVariableIsSet("QT_LOGGING_DEBUG");
    __cxa_guard_release(&DAT_4178d6d4);
  }
  return DAT_4178d6d8;
}
