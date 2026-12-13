// 功能：功能未能确认；函数体调用了 FUN_000166b8。
// 名称：_FINI_0
// 地址：0x16718
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start == '\0') {
    __cxa_finalize(DAT_00032388);
    FUN_000166b8();
    __bss_start = '\x01';
  }
  return;
}
