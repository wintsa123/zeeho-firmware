// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：__gmon_start__
// 地址：0x11158
// 组件：dfbfx
// 反编译器：Ghidra 12.2

void __gmon_start__(void)

{
  if (DAT_00022084 == 0) {
    DAT_00022084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Invalid characters in color string: \'%s\'\n");
    __cxa_atexit(_mcleanup,0,DAT_00022070);
    return;
  }
  return;
}
