// 功能：功能未能确认；函数体调用了 FUN_00010f94。
// 名称：_FINI_0
// 地址：0x10ff4
// 组件：libsspstubimpl.so.5.3.8
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(DAT_0002206c);
    FUN_00010f94();
    DAT_00022070 = '\x01';
  }
  return;
}
