// 功能：功能未能确认；函数体调用了 FUN_00013e60。
// 名称：_FINI_0
// 地址：0x13ec0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a254 == '\0') {
    __cxa_finalize(DAT_0002a250);
    FUN_00013e60();
    DAT_0002a254 = '\x01';
  }
  return;
}
