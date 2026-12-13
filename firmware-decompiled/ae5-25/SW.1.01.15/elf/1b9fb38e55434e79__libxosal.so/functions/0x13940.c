// 功能：功能未能确认；函数体调用了 FUN_000138e0。
// 名称：_FINI_0
// 地址：0x13940
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a214 == '\0') {
    __cxa_finalize(DAT_0002a204);
    FUN_000138e0();
    DAT_0002a214 = '\x01';
  }
  return;
}
