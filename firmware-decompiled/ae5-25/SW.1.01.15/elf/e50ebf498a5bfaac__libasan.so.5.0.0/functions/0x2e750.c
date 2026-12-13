// 功能：功能未能确认；函数体调用了 FUN_0002e6f0。
// 名称：_FINI_0
// 地址：0x2e750
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00132200 == '\0') {
    __cxa_finalize(DAT_0012f928);
    FUN_0002e6f0();
    DAT_00132200 = '\x01';
  }
  return;
}
