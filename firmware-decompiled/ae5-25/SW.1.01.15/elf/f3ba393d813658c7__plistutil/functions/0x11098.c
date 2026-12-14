// 功能：ELF 退出清理，0x220a0 标记非零时直接返回，否则调用 0x11048 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11098
// 组件：plistutil
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000220a0 == '\0') {
    FUN_00011048();
    DAT_000220a0 = '\x01';
  }
  return;
}
