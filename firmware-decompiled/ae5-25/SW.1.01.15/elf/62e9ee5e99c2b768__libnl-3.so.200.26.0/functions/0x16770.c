// 功能：功能未能确认；函数体调用了 FUN_00016710。
// 名称：_FINI_0
// 地址：0x16770
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000353dc == '\0') {
    __cxa_finalize(DAT_00035390);
    FUN_00016710();
    DAT_000353dc = '\x01';
  }
  return;
}
