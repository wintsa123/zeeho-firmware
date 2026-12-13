// 功能：功能未能确认；函数体调用了 FUN_0001102c。
// 名称：_FINI_0
// 地址：0x110dc
// 组件：libatalla.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001a324);
    FUN_0001102c();
    __bss_start__ = 1;
    return;
  }
  return;
}
