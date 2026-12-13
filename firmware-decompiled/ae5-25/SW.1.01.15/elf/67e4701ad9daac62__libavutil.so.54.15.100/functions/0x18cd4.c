// 功能：功能未能确认；函数体调用了 FUN_00018c74。
// 名称：_FINI_0
// 地址：0x18cd4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005a1c8 == '\0') {
    __cxa_finalize(DAT_0005a1b0);
    FUN_00018c74();
    DAT_0005a1c8 = '\x01';
  }
  return;
}
