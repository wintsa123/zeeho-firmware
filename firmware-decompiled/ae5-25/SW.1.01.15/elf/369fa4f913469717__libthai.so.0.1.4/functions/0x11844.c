// 功能：功能未能确认；函数体调用了 FUN_000117e4。
// 名称：_FINI_0
// 地址：0x11844
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00026910 == '\0') {
    __cxa_finalize(DAT_000260c8);
    FUN_000117e4();
    DAT_00026910 = '\x01';
  }
  return;
}
