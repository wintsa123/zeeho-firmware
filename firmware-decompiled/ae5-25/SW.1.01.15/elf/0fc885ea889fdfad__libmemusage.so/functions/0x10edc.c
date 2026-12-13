// 功能：功能未能确认；函数体调用了 FUN_00010e7c。
// 名称：_FINI_0
// 地址：0x10edc
// 组件：libmemusage.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023098 == '\0') {
    __cxa_finalize(DAT_0002308c);
    FUN_00010e7c();
    DAT_00023098 = '\x01';
  }
  return;
}
