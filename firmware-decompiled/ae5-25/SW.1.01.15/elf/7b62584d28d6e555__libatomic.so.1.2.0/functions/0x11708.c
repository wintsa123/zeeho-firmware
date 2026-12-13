// 功能：功能未能确认；函数体调用了 FUN_000116a8。
// 名称：_FINI_0
// 地址：0x11708
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025080 == '\0') {
    __cxa_finalize(DAT_0002507c);
    FUN_000116a8();
    DAT_00025080 = '\x01';
  }
  return;
}
