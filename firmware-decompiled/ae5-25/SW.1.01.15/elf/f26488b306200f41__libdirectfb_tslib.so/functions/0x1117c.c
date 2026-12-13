// 功能：功能未能确认；函数体调用了 FUN_0001111c。
// 名称：_FINI_0
// 地址：0x1117c
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240fc == '\0') {
    __cxa_finalize(DAT_000240f8);
    FUN_0001111c();
    DAT_000240fc = '\x01';
  }
  return;
}
