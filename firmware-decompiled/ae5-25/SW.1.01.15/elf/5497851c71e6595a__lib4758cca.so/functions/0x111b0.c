// 功能：功能未能确认；函数体调用了 FUN_00011100。
// 名称：_FINI_0
// 地址：0x111b0
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001b2c4);
    FUN_00011100();
    __bss_start__ = 1;
    return;
  }
  return;
}
