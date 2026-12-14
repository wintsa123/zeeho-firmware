// 功能：实现 __gmon_start__：初始化全局对象并登记析构回调；调用 __monstartup、argument、__cxa_atexit，使用字符串 " Invalid argument (%s) to \'%s\' or \'%s\' sp…"，并访问全局量 DAT_0002308c，根据条件分支处理。
// 名称：__gmon_start__
// 地址：0x10eb4
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

void __gmon_start__(void)

{
  if (DAT_0002308c == 0) {
    DAT_0002308c = 1;
    __monstartup((u_long)(entry + 1),
                 (u_long)"\nInvalid argument (%s) to \'%s\' or \'%s\' specified!\n\n");
    __cxa_atexit(_mcleanup,0,DAT_00023078);
    return;
  }
  return;
}
