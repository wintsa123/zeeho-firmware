// 功能：功能未能确认；函数体调用了 FUN_000105a8。
// 名称：_FINI_0
// 地址：0x10608
// 组件：plug.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210c8 == '\0') {
    __cxa_finalize(DAT_0002104c);
    FUN_000105a8();
    DAT_000210c8 = '\x01';
  }
  return;
}
