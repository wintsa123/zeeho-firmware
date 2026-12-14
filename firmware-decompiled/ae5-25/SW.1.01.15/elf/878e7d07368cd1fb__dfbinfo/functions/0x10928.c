// 功能：实现 __gmon_start__：初始化全局对象并登记析构回调；调用 __monstartup、Input、__cxa_atexit，使用字符串 "Input (%02x) %-30s"，并访问全局量 DAT_0002306c，根据条件分支处理。
// 名称：__gmon_start__
// 地址：0x10928
// 组件：dfbinfo
// 反编译器：Ghidra 12.2

void __gmon_start__(void)

{
  if (DAT_0002306c == 0) {
    DAT_0002306c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"Input (%02x) %-30s");
    __cxa_atexit(_mcleanup,0,DAT_00023068);
    return;
  }
  return;
}
