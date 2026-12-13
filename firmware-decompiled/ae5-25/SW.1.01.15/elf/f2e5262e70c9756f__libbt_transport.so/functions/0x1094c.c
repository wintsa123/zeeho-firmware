// 功能：功能未能确认；函数体调用了 FUN_000108ec。
// 名称：_FINI_0
// 地址：0x1094c
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    __cxa_finalize(DAT_00022078);
    FUN_000108ec();
    DAT_0002207c = '\x01';
  }
  return;
}
