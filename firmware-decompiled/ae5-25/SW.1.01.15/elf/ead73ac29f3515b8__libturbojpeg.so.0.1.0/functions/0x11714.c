// 功能：功能未能确认；函数体调用了 FUN_000116b4。
// 名称：_FINI_0
// 地址：0x11714
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00062298 == '\0') {
    __cxa_finalize(DAT_000621c0);
    FUN_000116b4();
    DAT_00062298 = '\x01';
  }
  return;
}
