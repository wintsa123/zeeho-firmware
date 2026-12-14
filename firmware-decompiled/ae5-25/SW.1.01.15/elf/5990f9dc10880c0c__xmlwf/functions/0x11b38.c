// 功能：ELF 退出清理，0x24120 标记非零时直接返回，否则调用 0x11ae8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11b38
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00024120 == '\0') {
    FUN_00011ae8();
    DAT_00024120 = '\x01';
  }
  return;
}
