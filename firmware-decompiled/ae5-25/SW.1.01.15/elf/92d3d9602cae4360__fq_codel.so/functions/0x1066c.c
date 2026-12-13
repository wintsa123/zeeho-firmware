// 功能：功能未能确认；函数体调用了 FUN_0001060c。
// 名称：_FINI_0
// 地址：0x1066c
// 组件：fq_codel.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000210dc == '\0') {
    __cxa_finalize(DAT_00021050);
    FUN_0001060c();
    DAT_000210dc = '\x01';
  }
  return;
}
