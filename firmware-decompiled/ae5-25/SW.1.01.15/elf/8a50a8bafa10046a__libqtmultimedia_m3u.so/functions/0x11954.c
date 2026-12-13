// 功能：功能未能确认；函数体调用了 FUN_000118f4。
// 名称：_FINI_0
// 地址：0x11954
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002311c == '\0') {
    __cxa_finalize(DAT_00023118);
    FUN_000118f4();
    DAT_0002311c = '\x01';
  }
  return;
}
