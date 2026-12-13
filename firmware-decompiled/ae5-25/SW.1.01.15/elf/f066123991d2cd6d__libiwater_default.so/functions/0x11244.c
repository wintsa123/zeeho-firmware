// 功能：功能未能确认；函数体调用了 FUN_000111e4。
// 名称：_FINI_0
// 地址：0x11244
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002b19c == '\0') {
    __cxa_finalize(DAT_0002b0d8);
    FUN_000111e4();
    DAT_0002b19c = '\x01';
  }
  return;
}
