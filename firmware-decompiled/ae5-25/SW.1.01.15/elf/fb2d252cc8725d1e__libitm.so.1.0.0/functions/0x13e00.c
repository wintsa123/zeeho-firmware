// 功能：功能未能确认；函数体调用了 FUN_00013da0。
// 名称：_FINI_0
// 地址：0x13e00
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00030140 == '\0') {
    __cxa_finalize(DAT_000300f0);
    FUN_00013da0();
    DAT_00030140 = '\x01';
  }
  return;
}
