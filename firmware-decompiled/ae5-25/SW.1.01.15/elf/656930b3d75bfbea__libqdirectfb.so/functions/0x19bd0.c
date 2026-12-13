// 功能：功能未能确认；函数体调用了 FUN_00019b70。
// 名称：_FINI_0
// 地址：0x19bd0
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000344f8 == '\0') {
    __cxa_finalize(DAT_000344f0);
    FUN_00019b70();
    DAT_000344f8 = '\x01';
  }
  return;
}
