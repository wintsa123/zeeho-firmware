// 功能：功能未能确认；函数体调用了 FUN_0001d37c。
// 名称：_FINI_0
// 地址：0x1d3dc
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000342c8 == '\0') {
    __cxa_finalize(DAT_000342c4);
    FUN_0001d37c();
    DAT_000342c8 = '\x01';
  }
  return;
}
