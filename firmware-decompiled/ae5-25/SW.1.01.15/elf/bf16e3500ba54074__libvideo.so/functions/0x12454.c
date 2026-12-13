// 功能：功能未能确认；函数体调用了 FUN_000123f4。
// 名称：_FINI_0
// 地址：0x12454
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000260f4 == '\0') {
    __cxa_finalize(DAT_000260f0);
    FUN_000123f4();
    DAT_000260f4 = '\x01';
  }
  return;
}
