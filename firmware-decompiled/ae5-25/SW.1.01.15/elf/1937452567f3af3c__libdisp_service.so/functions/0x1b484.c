// 功能：功能未能确认；函数体调用了 FUN_0001b424。
// 名称：_FINI_0
// 地址：0x1b484
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00035268 == '\0') {
    __cxa_finalize(DAT_00035264);
    FUN_0001b424();
    DAT_00035268 = '\x01';
  }
  return;
}
