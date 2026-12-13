// 功能：功能未能确认；函数体调用了 FUN_000180cc。
// 名称：_FINI_0
// 地址：0x1812c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0007641c == '\0') {
    __cxa_finalize(DAT_00076418);
    FUN_000180cc();
    DAT_0007641c = '\x01';
  }
  return;
}
