// 功能：ELF 退出清理，0x5853c 标记非零时直接返回，否则调用 0x13d3c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x13d8c
// 组件：as_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005853c == '\0') {
    FUN_00013d3c();
    DAT_0005853c = '\x01';
  }
  return;
}
