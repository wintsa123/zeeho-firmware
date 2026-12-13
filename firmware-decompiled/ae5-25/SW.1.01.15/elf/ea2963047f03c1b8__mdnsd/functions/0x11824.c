// 功能：功能未能确认；函数体调用了 FUN_000117d4。
// 名称：_FINI_0
// 地址：0x11824
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0006416c == '\0') {
    FUN_000117d4();
    DAT_0006416c = '\x01';
  }
  return;
}
