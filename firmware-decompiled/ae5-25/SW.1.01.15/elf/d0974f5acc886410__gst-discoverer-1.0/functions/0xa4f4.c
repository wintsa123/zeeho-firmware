// 功能：ELF 退出清理，0x15788 标记非零时直接返回，否则调用 0xa47c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xa4f4
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00015788 == '\0') {
    FUN_0000a47c();
    DAT_00015788 = 1;
    return;
  }
  return;
}
