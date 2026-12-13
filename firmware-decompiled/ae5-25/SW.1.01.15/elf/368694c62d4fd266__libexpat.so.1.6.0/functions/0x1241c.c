// 功能：功能未能确认；函数体调用了 FUN_000123bc。
// 名称：_FINI_0
// 地址：0x1241c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000370a0 == '\0') {
    __cxa_finalize(DAT_0003709c);
    FUN_000123bc();
    DAT_000370a0 = '\x01';
  }
  return;
}
