// 功能：功能未能确认；函数体调用了 FUN_000103a4。
// 名称：_FINI_0
// 地址：0x10404
// 组件：libBrokenLocale-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002102c == '\0') {
    __cxa_finalize(DAT_00021028);
    FUN_000103a4();
    DAT_0002102c = '\x01';
  }
  return;
}
