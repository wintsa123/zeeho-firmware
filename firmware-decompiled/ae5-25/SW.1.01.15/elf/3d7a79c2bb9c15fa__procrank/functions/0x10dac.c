// 功能：ELF 退出清理，0x240cc 标记非零时直接返回，否则调用 0x10d5c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10dac
// 组件：procrank
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240cc == '\0') {
    FUN_00010d5c();
    DAT_000240cc = '\x01';
  }
  return;
}
