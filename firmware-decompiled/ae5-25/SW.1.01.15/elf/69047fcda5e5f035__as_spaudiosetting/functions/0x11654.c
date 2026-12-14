// 功能：ELF 退出清理，0x2e108 标记非零时直接返回，否则调用 0x11604 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11654
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002e108 == '\0') {
    FUN_00011604();
    DAT_0002e108 = '\x01';
  }
  return;
}
