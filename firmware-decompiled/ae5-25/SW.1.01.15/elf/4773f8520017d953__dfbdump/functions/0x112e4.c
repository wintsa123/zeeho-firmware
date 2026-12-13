// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：__gmon_start__
// 地址：0x112e4
// 组件：dfbdump
// 反编译器：Ghidra 12.2

void __gmon_start__(void)

{
  if (DAT_000240dc == 0) {
    DAT_000240dc = 1;
    __monstartup((u_long)(entry + 1),(u_long)"%-20s ");
    __cxa_atexit(_mcleanup,0,DAT_000240c8);
    return;
  }
  return;
}
