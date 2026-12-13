// 功能：功能未能确认；函数体调用了 FUN_00016fbc。
// 名称：_FINI_0
// 地址：0x17020
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_001311f8);
    FUN_00016fbc();
    __bss_start__ = '\x01';
  }
  return;
}
