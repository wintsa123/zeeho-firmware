// 功能：功能未能确认；函数体调用了 FUN_000125ec。
// 名称：_FINI_0
// 地址：0x1264c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a328 == '\0') {
    __cxa_finalize(DAT_0002a220);
    FUN_000125ec();
    DAT_0002a328 = '\x01';
  }
  return;
}
