// 功能：功能未能确认；函数体调用了 FUN_000106e4。
// 名称：_FINI_0
// 地址：0x10744
// 组件：libdirectfb_dummy.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021138 == '\0') {
    __cxa_finalize(DAT_0002103c);
    FUN_000106e4();
    DAT_00021138 = '\x01';
  }
  return;
}
