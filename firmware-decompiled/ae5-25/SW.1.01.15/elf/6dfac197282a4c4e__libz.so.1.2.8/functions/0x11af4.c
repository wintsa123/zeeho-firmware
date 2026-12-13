// 功能：功能未能确认；函数体调用了 FUN_00011a94。
// 名称：_FINI_0
// 地址：0x11af4
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002d114 == '\0') {
    __cxa_finalize(DAT_0002d0d4);
    FUN_00011a94();
    DAT_0002d114 = '\x01';
  }
  return;
}
