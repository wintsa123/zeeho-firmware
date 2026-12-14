// 功能：ELF 退出清理，0x2510c 标记非零时直接返回，否则调用 0x11b24 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11b74
// 组件：nw_demo
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002510c == '\0') {
    FUN_00011b24();
    DAT_0002510c = '\x01';
  }
  return;
}
