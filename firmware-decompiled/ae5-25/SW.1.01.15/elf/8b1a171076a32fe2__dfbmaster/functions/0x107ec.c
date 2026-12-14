// 功能：ELF 退出清理，0x21060 标记非零时直接返回，否则调用 0x1079c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x107ec
// 组件：dfbmaster
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021060 == '\0') {
    FUN_0001079c();
    DAT_00021060 = '\x01';
  }
  return;
}
