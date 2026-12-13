// 功能：功能未能确认；函数体调用了 FUN_00011050。
// 名称：_FINI_0
// 地址：0x11100
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001b5fc);
    FUN_00011050();
    __bss_start__ = 1;
    return;
  }
  return;
}
