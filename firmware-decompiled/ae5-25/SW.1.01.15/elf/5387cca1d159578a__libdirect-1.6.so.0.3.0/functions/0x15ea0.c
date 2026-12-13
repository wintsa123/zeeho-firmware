// 功能：功能未能确认；函数体调用了 FUN_00015e40。
// 名称：_FINI_0
// 地址：0x15ea0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000354e8 == '\0') {
    __cxa_finalize(DAT_000353e8);
    FUN_00015e40();
    DAT_000354e8 = '\x01';
  }
  return;
}
