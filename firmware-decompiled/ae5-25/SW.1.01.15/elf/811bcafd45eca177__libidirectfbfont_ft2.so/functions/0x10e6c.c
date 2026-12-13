// 功能：功能未能确认；函数体调用了 FUN_00010e0c。
// 名称：_FINI_0
// 地址：0x10e6c
// 组件：libidirectfbfont_ft2.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240c8 == '\0') {
    __cxa_finalize(DAT_000240a4);
    FUN_00010e0c();
    DAT_000240c8 = '\x01';
  }
  return;
}
