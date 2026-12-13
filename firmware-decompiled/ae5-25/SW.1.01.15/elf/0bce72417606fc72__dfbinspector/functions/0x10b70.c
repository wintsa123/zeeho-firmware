// 功能：功能未能确认；可见对 __monstartup 的调用。
// 名称：FUN_00010b70
// 地址：0x10b70
// 组件：dfbinspector
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010b84) */

void FUN_00010b70(void)

{
  if (DAT_0002208c == 0) {
    DAT_0002208c = 1;
    __monstartup((u_long)(entry + 1),(u_long)&DAT_000110c0);
    __cxa_atexit(_mcleanup,0,DAT_00022084);
    return;
  }
  return;
}
