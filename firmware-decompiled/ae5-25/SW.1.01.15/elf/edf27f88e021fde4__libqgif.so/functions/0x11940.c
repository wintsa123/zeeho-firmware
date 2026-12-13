// 功能：功能未能确认；函数体调用了 FUN_000118e0。
// 名称：_FINI_0
// 地址：0x11940
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024120 == '\0') {
    __cxa_finalize(DAT_0002411c);
    FUN_000118e0();
    DAT_00024120 = '\x01';
  }
  return;
}
