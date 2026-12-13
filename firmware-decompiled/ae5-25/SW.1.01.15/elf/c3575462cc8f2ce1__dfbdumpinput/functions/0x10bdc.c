// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：__gmon_start__
// 地址：0x10bdc
// 组件：dfbdumpinput
// 反编译器：Ghidra 12.2

void __gmon_start__(void)

{
  if (DAT_0002207c == 0) {
    DAT_0002207c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_0002206c);
    return;
  }
  return;
}
