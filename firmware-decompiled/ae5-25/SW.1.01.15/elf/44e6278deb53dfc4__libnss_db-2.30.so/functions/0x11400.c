// 功能：功能未能确认；函数体调用了 FUN_000113a0。
// 名称：_FINI_0
// 地址：0x11400
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000260d4 == '\0') {
    __cxa_finalize(DAT_000260d0);
    FUN_000113a0();
    DAT_000260d4 = '\x01';
  }
  return;
}
