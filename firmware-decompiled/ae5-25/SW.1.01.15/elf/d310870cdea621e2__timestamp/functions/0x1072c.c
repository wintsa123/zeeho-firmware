// 功能：ELF 退出清理，0x21050 标记非零时直接返回，否则调用 0x106dc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1072c
// 组件：timestamp
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021050 == '\0') {
    FUN_000106dc();
    DAT_00021050 = '\x01';
  }
  return;
}
