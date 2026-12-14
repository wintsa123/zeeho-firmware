// 功能：ELF 退出清理，0x2207c 标记非零时直接返回，否则调用 0x110e0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11130
// 组件：pfc_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002207c == '\0') {
    FUN_000110e0();
    DAT_0002207c = '\x01';
  }
  return;
}
