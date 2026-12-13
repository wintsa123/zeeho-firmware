// 功能：功能未能确认；函数体调用了 FUN_000104c0。
// 名称：_FINI_0
// 地址：0x10520
// 组件：pfifo.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002108c == '\0') {
    __cxa_finalize(DAT_00021040);
    FUN_000104c0();
    DAT_0002108c = '\x01';
  }
  return;
}
