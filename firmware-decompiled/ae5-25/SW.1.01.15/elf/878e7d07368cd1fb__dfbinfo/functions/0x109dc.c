// 功能：ELF 退出清理，0x23070 标记非零时直接返回，否则调用 0x1098c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x109dc
// 组件：dfbinfo
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00023070 == '\0') {
    FUN_0001098c();
    DAT_00023070 = '\x01';
  }
  return;
}
