// 功能：功能未能确认；函数体调用了 FUN_000147bc。
// 名称：_FINI_0
// 地址：0x1481c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003c2a0 == '\0') {
    __cxa_finalize(DAT_0003c29c);
    FUN_000147bc();
    DAT_0003c2a0 = '\x01';
  }
  return;
}
