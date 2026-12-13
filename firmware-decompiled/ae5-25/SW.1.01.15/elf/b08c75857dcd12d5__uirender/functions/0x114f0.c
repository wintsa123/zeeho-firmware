// 功能：功能未能确认；函数体调用了 FUN_000114a0。
// 名称：_FINI_0
// 地址：0x114f0
// 组件：uirender
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a8 == '\0') {
    FUN_000114a0();
    DAT_000220a8 = '\x01';
  }
  return;
}
