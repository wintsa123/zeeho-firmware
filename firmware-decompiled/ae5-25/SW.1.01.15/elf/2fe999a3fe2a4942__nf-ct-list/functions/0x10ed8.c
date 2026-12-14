// 功能：ELF 退出清理，0x221b8 标记非零时直接返回，否则调用 0x10e88 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10ed8
// 组件：nf-ct-list
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000221b8 == '\0') {
    FUN_00010e88();
    DAT_000221b8 = '\x01';
  }
  return;
}
