// 功能：功能未能确认；函数体调用了 FUN_00010ba4。
// 名称：_FINI_0
// 地址：0x10c04
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023098 == '\0') {
    __cxa_finalize(DAT_00023094);
    FUN_00010ba4();
    DAT_00023098 = '\x01';
  }
  return;
}
