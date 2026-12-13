// 功能：功能未能确认；函数体调用了 FUN_00010b74。
// 名称：_FINI_0
// 地址：0x10bd4
// 组件：libidirectfbfont_dgiff.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(PTR_LOOP_0002208c);
    FUN_00010b74();
    DAT_000220a8 = '\x01';
  }
  return;
}
