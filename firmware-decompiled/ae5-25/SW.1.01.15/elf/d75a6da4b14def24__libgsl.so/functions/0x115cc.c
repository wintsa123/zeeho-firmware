// 功能：功能未能确认；函数体调用了 FUN_0001156c。
// 名称：_FINI_0
// 地址：0x115cc
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230f4 == '\0') {
    __cxa_finalize(DAT_000230f0);
    FUN_0001156c();
    DAT_000230f4 = '\x01';
  }
  return;
}
