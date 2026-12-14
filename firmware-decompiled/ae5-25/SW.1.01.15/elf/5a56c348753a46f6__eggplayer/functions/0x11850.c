// 功能：ELF 退出清理，0x230d4 标记非零时直接返回，否则调用 0x11800 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11850
// 组件：eggplayer
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230d4 == '\0') {
    FUN_00011800();
    DAT_000230d4 = '\x01';
  }
  return;
}
