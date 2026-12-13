// 功能：功能未能确认；函数体调用了 FUN_0001173c。
// 名称：_FINI_0
// 地址：0x1178c
// 组件：pngfix
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000280f8 == '\0') {
    FUN_0001173c();
    DAT_000280f8 = '\x01';
  }
  return;
}
