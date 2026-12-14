// 功能：ELF 退出清理，0x29190 标记非零时直接返回，否则调用 0x148bc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1490c
// 组件：Launcher
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (_edata == '\0') {
    FUN_000148bc();
    _edata = '\x01';
  }
  return;
}
