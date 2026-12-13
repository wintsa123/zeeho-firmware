// 功能：功能未能确认；函数体调用了 FUN_000109e8。
// 名称：_FINI_0
// 地址：0x10a48
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    __cxa_finalize(DAT_000220a4);
    FUN_000109e8();
    DAT_000220a8 = '\x01';
  }
  return;
}
