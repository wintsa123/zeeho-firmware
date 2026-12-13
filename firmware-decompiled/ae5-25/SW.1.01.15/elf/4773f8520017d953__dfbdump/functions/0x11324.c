// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：FUN_00011324
// 地址：0x11324
// 组件：dfbdump
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011338) */

void FUN_00011324(void)

{
  if (DAT_000240dc == 0) {
    DAT_000240dc = 1;
    __monstartup((u_long)(entry + 1),(u_long)"%-20s ");
    __cxa_atexit(_mcleanup,0,DAT_000240c8);
    return;
  }
  return;
}
