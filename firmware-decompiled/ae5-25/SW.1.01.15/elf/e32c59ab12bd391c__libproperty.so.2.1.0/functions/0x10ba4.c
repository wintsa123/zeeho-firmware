// 功能：功能未能确认；函数体调用了 FUN_00010b44。
// 名称：_FINI_0
// 地址：0x10ba4
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a4 == '\0') {
    __cxa_finalize(DAT_000220a0);
    FUN_00010b44();
    DAT_000220a4 = '\x01';
  }
  return;
}
