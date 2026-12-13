// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：FUN_000111d8
// 地址：0x111d8
// 组件：dfblayer
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000111ec) */

void FUN_000111d8(void)

{
  if (DAT_00023084 == 0) {
    DAT_00023084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00023070);
    return;
  }
  return;
}
