// 功能：功能未能确认；函数体调用了 FUN_00010e70。
// 名称：_FINI_0
// 地址：0x10f20
// 组件：libnuron.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_00019dd0);
    FUN_00010e70();
    __bss_start__ = 1;
    return;
  }
  return;
}
