// 功能：ELF 退出清理，0x19660 标记非零时直接返回，否则调用 0xaec4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0xaf3c
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00019660 == '\0') {
    FUN_0000aec4();
    DAT_00019660 = 1;
    return;
  }
  return;
}
