// 功能：ELF 退出清理，0x193ec 标记非零时直接返回，否则调用 0xa5b8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xa630
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000193ec == '\0') {
    FUN_0000a5b8();
    DAT_000193ec = 1;
    return;
  }
  return;
}
