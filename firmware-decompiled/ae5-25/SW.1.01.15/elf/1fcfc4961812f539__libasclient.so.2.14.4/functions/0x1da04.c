// 功能：功能未能确认；函数体调用了 FUN_0001d9a4。
// 名称：_FINI_0
// 地址：0x1da04
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000456d0 == '\0') {
    __cxa_finalize(DAT_00045410);
    FUN_0001d9a4();
    DAT_000456d0 = '\x01';
  }
  return;
}
