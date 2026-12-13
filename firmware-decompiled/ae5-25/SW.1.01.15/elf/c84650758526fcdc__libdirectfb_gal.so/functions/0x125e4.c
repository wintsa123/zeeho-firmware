// 功能：功能未能确认；函数体调用了 FUN_00012584。
// 名称：_FINI_0
// 地址：0x125e4
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a4f0 == '\0') {
    __cxa_finalize(DAT_0002a220);
    FUN_00012584();
    DAT_0002a4f0 = '\x01';
  }
  return;
}
