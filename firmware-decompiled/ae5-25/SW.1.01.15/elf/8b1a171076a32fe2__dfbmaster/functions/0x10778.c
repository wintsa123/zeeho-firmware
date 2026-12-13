// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：FUN_00010778
// 地址：0x10778
// 组件：dfbmaster
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001078c) */

void FUN_00010778(void)

{
  if (DAT_0002105c == 0) {
    DAT_0002105c = 1;
    __monstartup((u_long)(entry + 1),(u_long)"DFBMaster: DirectFBInit() failed!\n");
    __cxa_atexit(_mcleanup,0,DAT_00021050);
    return;
  }
  return;
}
