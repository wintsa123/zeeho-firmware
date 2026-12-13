// 功能：功能未能确认；函数体调用了 FUN_000182c4。
// 名称：_FINI_0
// 地址：0x18324
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000364bc == '\0') {
    __cxa_finalize(DAT_000364b8);
    FUN_000182c4();
    DAT_000364bc = '\x01';
  }
  return;
}
