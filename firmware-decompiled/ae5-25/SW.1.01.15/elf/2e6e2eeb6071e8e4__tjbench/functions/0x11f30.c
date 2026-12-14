// 功能：ELF 退出清理，0x2a288 标记非零时直接返回，否则调用 0x11ee0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11f30
// 组件：tjbench
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a288 == '\0') {
    FUN_00011ee0();
    DAT_0002a288 = '\x01';
  }
  return;
}
