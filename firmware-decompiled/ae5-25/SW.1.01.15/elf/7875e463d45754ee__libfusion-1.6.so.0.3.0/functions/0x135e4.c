// 功能：功能未能确认；函数体调用了 FUN_00013584。
// 名称：_FINI_0
// 地址：0x135e4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000291e0 == '\0') {
    __cxa_finalize(DAT_000291cc);
    FUN_00013584();
    DAT_000291e0 = '\x01';
  }
  return;
}
