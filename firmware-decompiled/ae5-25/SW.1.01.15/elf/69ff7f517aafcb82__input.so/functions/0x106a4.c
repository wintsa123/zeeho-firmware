// 功能：功能未能确认；函数体调用了 FUN_00010644。
// 名称：_FINI_0
// 地址：0x106a4
// 组件：input.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    __cxa_finalize(DAT_00022054);
    FUN_00010644();
    DAT_0002205c = '\x01';
  }
  return;
}
