// 功能：功能未能确认；函数体调用了 FUN_000167d0。
// 名称：_FINI_0
// 地址：0x16830
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000591a0 == '\0') {
    __cxa_finalize(DAT_0005919c);
    FUN_000167d0();
    DAT_000591a0 = '\x01';
  }
  return;
}
