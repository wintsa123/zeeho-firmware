// 功能：功能未能确认；函数体调用了 FUN_000111fc。
// 名称：_FINI_0
// 地址：0x1124c
// 组件：dfblayer
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023088 == '\0') {
    FUN_000111fc();
    DAT_00023088 = '\x01';
  }
  return;
}
