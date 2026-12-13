// 功能：功能未能确认；函数体调用了 FUN_00011bb8。
// 名称：_FINI_0
// 地址：0x11c18
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a144 == '\0') {
    __cxa_finalize(DAT_0002a0f4);
    FUN_00011bb8();
    DAT_0002a144 = '\x01';
  }
  return;
}
