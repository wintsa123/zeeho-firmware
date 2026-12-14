// 功能：ELF 退出清理，0x2d510 标记非零时直接返回，否则调用 0x127cc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1281c
// 组件：init
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002d510 == '\0') {
    FUN_000127cc();
    DAT_0002d510 = '\x01';
  }
  return;
}
