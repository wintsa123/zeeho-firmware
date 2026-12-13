// 功能：功能未能确认；可见对 clock_getres 的调用。
// 名称：FUN_00033b40
// 地址：0x33b40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00033b40(void)

{
  int iVar1;
  timespec tStack_10;

  iVar1 = clock_getres(1,&tStack_10);
  if (iVar1 == 0) {
    DAT_00059860 = 1;
  }
  FUN_000337c0();
  return 1;
}
