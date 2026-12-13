// 功能：功能未能确认；函数体调用了 FUN_00010fdc。
// 名称：_FINI_0
// 地址：0x1103c
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230e4 == '\0') {
    __cxa_finalize(DAT_000230c4);
    FUN_00010fdc();
    DAT_000230e4 = '\x01';
  }
  return;
}
