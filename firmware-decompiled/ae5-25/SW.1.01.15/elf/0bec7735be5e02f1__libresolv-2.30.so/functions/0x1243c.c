// 功能：功能未能确认；函数体调用了 FUN_000123dc。
// 名称：_FINI_0
// 地址：0x1243c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c160 == '\0') {
    __cxa_finalize(DAT_0002c118);
    FUN_000123dc();
    DAT_0002c160 = '\x01';
  }
  return;
}
