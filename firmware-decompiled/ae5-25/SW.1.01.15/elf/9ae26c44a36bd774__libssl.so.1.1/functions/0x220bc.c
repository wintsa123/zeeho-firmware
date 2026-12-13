// 功能：功能未能确认；函数体调用了 FUN_0002205c。
// 名称：_FINI_0
// 地址：0x220bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000753b0 == '\0') {
    __cxa_finalize(DAT_000727d0);
    FUN_0002205c();
    DAT_000753b0 = '\x01';
  }
  return;
}
