// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、argument、__cxa_atexit，使用字符串 " Invalid argument (%s) to \'%s\' or \'%s\' sp…"，并访问全局量 DAT_0002308c，根据条件分支处理。
// 名称：FUN_00010ef4
// 地址：0x10ef4
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010f08) */

void FUN_00010ef4(void)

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
