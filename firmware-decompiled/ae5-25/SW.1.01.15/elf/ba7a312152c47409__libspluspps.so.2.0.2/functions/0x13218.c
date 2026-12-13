// 功能：功能未能确认；函数体调用了 FUN_000131b8。
// 名称：_FINI_0
// 地址：0x13218
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000261b4 == '\0') {
    __cxa_finalize(DAT_000261b0);
    FUN_000131b8();
    DAT_000261b4 = '\x01';
  }
  return;
}
