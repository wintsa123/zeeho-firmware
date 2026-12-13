// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：FUN_00010bcc
// 地址：0x10bcc
// 组件：dfbinput
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010be0) */

void FUN_00010bcc(void)

{
  if (DAT_00024084 == 0) {
    DAT_00024084 = 1;
    __monstartup((u_long)(entry + 1),(u_long)"1.6.3");
    __cxa_atexit(_mcleanup,0,DAT_00024070);
    return;
  }
  return;
}
