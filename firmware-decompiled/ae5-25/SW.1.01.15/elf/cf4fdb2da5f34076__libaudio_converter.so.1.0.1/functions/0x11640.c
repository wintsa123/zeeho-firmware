// 功能：功能未能确认；函数体调用了 FUN_000115e0。
// 名称：_FINI_0
// 地址：0x11640
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230a0 == '\0') {
    __cxa_finalize(DAT_0002309c);
    FUN_000115e0();
    DAT_000230a0 = '\x01';
  }
  return;
}
