// 功能：功能未能确认；函数体调用了 FUN_00010d4c。
// 名称：_FINI_0
// 地址：0x10dac
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023074 == '\0') {
    __cxa_finalize(DAT_00023070);
    FUN_00010d4c();
    DAT_00023074 = '\x01';
  }
  return;
}
