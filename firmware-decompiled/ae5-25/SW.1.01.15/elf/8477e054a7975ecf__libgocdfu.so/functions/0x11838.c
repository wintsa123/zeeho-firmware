// 功能：功能未能确认；函数体调用了 FUN_000117d4。
// 名称：_FINI_0
// 地址：0x11838
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023518 == '\0') {
    __cxa_finalize(DAT_0002350c);
    FUN_000117d4();
    DAT_00023518 = '\x01';
  }
  return;
}
