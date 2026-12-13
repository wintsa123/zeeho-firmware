// 功能：功能未能确认；函数体调用了 FUN_000130fc。
// 名称：_FINI_0
// 地址：0x1315c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000260c8 == '\0') {
    __cxa_finalize(DAT_000260c4);
    FUN_000130fc();
    DAT_000260c8 = '\x01';
  }
  return;
}
