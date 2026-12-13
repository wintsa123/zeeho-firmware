// 功能：功能未能确认；函数体调用了 FUN_000160a8。
// 名称：_FINI_0
// 地址：0x1610c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0003e450);
    FUN_000160a8();
    __bss_start__ = '\x01';
  }
  return;
}
