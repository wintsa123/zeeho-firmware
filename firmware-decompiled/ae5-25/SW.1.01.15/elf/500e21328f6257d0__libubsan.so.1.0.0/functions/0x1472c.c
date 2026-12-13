// 功能：功能未能确认；函数体调用了 FUN_000146cc。
// 名称：_FINI_0
// 地址：0x1472c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00057c40 == '\0') {
    __cxa_finalize(DAT_000552d4);
    FUN_000146cc();
    DAT_00057c40 = '\x01';
  }
  return;
}
