// 功能：ELF 退出清理，0x1221c 标记非零时直接返回，否则调用 0x91a8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x9220
// 组件：gst-typefind-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0001221c == '\0') {
    FUN_000091a8();
    DAT_0001221c = 1;
    return;
  }
  return;
}
