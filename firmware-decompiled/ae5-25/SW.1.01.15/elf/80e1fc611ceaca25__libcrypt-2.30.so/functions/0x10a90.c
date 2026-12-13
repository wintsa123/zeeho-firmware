// 功能：功能未能确认；函数体调用了 FUN_00010a30。
// 名称：_FINI_0
// 地址：0x10a90
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000270c4 == '\0') {
    __cxa_finalize(DAT_000270b4);
    FUN_00010a30();
    DAT_000270c4 = '\x01';
  }
  return;
}
