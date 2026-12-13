// 功能：功能未能确认；函数体调用了 FUN_00012c58。
// 名称：_FINI_0
// 地址：0x12cb8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002d18c == '\0') {
    __cxa_finalize(DAT_0002d188);
    FUN_00012c58();
    DAT_0002d18c = '\x01';
  }
  return;
}
