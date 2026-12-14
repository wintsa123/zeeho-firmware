// 功能：内部函数：初始化全局对象并登记析构回调；调用 block、__monstartup、__cxa_atexit，使用字符串 "1.6.3"，并访问全局量 DAT_0002206c，根据条件分支处理。
// 名称：FUN_00010b24
// 地址：0x10b24
// 组件：dfbg
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010b38) */

void FUN_00010b24(void)

{
  if (DAT_0002206c == 0) {
    DAT_0002206c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00022060);
    return;
  }
  return;
}
