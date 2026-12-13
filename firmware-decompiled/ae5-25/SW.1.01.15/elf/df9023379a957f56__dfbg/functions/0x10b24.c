// 功能：功能未能确认；可见对 __monstartup 的调用。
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
