// 功能：功能未能确认；函数体调用了 FUN_0001f658。
// 名称：_FINI_0
// 地址：0x1f6b8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start == '\0') {
    __cxa_finalize(DAT_000362cc);
    FUN_0001f658();
    __bss_start = '\x01';
  }
  return;
}
