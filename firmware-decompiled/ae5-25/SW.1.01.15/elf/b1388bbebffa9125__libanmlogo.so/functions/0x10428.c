// 功能：功能未能确认；函数体调用了 FUN_000103c8。
// 名称：_FINI_0
// 地址：0x10428
// 组件：libanmlogo.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021030 == '\0') {
    __cxa_finalize(DAT_0002102c);
    FUN_000103c8();
    DAT_00021030 = '\x01';
  }
  return;
}
